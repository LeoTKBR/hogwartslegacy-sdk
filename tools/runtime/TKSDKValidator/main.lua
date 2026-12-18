-- Read-only local UE4SS reflection probes; no raw memory dereference.
local helpers = require("UEHelpers")
local offsets = @OFFSETS@
local build, hash = "@BUILD@", "@HASH@"
local sequence, busy = 0, false
local monitor = nil
local hookDirty = false
local function log(s) print("[TKSDKValidator] "..s.."\n") end
local function valid(o) return o ~= nil and o:IsValid() end
local function finite(n) return type(n)=="number" and n==n and math.abs(n)<math.huge end
local function ptr(p)
    local s=tostring(p)
    local hex=s:match("^userdata:%s*0[xX]([%da-fA-F]+)$") or s:match("^userdata:%s*([%da-fA-F]+)$")
    assert(hex,"Unsupported reflection pointer representation")
    local n=tonumber(hex,16)
    assert(n and n>0,"Invalid property pointer")
    return n
end
local function run()
    sequence=sequence+1
    local id=tostring(os.time()).."-"..tostring(sequence)
    log("BEGIN|"..build.."|"..hash.."|phase3|"..id)
    local function emit(name,status,detail)
        local safe=tostring(detail):gsub("[%c|]"," "):sub(1,500)
        log("CASE|"..id.."|"..name.."|"..status.."|"..safe)
    end
    local function check(name,fn)
        local ok, result, skip=pcall(fn)
        emit(name,ok and (skip and "SKIP" or "PASS") or "FAIL",result)
    end
    local function controller()
        local pc=helpers:GetPlayerController()
        assert(valid(pc) and pc:IsLocalController(),"No local controller")
        return pc
    end
    local function pawn()
        local p=controller().Pawn
        assert(valid(p),"No possessed pawn")
        return p
    end
    local function movement()
        local m=pawn().CharacterMovement
        assert(valid(m),"No movement component")
        return m
    end
    local function vector(v, names)
        local values={}
        for _,k in ipairs(names) do
            assert(finite(v[k]),"Invalid component: "..k)
            values[#values+1]=k.."="..string.format("%.6g",v[k])
        end
        return table.concat(values," ")
    end
    check("character",function() return pawn():GetFullName() end)
    check("uobject",function()
        local p=pawn()
        assert(valid(p) and p:GetAddress()~=0,"Invalid UObject")
        return "valid local pawn (no raw dereference)"
    end)
    check("uclass",function()
        local c=pawn():GetClass()
        assert(valid(c),"Invalid UClass")
        return c:GetFullName()
    end)
    check("inheritance",function()
        local base=StaticFindObject("/Script/Engine.Character")
        assert(valid(base),"Base class not found")
        assert(pawn():IsA(base),"Pawn is not a Character")
        return "Character IsA"
    end)
    for _,name in ipairs({"MaxWalkSpeed","MaxWalkSpeedCrouched","GravityScale","JumpZVelocity","MaxStepHeight"}) do
        check(name,function()
            local m=movement()
            local prop=m:Reflection():GetProperty(name)
            assert(prop and prop:IsA(PropertyTypes.FloatProperty),"Missing/non-float property")
            local live=ptr(prop:ContainerPtrToValuePtr(m,0))-m:GetAddress()
            assert(live==offsets[name],string.format("SDK=0x%X LIVE=0x%X",offsets[name],live))
            local v=m[name]
            assert(finite(v),"Nonfinite property value")
            return string.format("SDK=0x%X LIVE=0x%X value=%.6g",offsets[name],live,v)
        end)
    end
    check("location",function() return vector(pawn():K2_GetActorLocation(),{"X","Y","Z"}) end)
    check("rotation",function() return vector(pawn():K2_GetActorRotation(),{"Pitch","Yaw","Roll"}) end)
    check("scale",function() return vector(pawn():GetActorScale3D(),{"X","Y","Z"}) end)
    check("camera_fov",function()
        local camera=controller().PlayerCameraManager
        assert(valid(camera),"No camera manager")
        local fov=camera:GetFOVAngle()
        assert(finite(fov) and fov>0 and fov<180,"Invalid FOV")
        return string.format("FOV=%.6g",fov)
    end)
    check("ufunction",function()
        local p=pawn()
        local location=p:K2_GetActorLocation()
        return "K2_GetActorLocation returned "..vector(location,{"X","Y","Z"})
    end)
    -- All probes use declarations from the verified snapshot. Never write or retain
    -- Unreal object/parameter references across game-thread callbacks.
    local function count(n)
        assert(type(n)=="number" and n%1==0 and n>=0 and n<=256,"Container outside bounded test range")
        return n
    end
    local function close(a,b,tol)
        assert(finite(a) and finite(b) and math.abs(a-b)<=tol,"Value mismatch")
    end
    local function classIs(o,path)
        local c=StaticFindObject(path)
        assert(valid(c) and valid(o) and o:IsA(c),"Fixture class mismatch: "..path)
    end
    local function reflected(o,name,kind)
        local p=o:Reflection():GetProperty(name)
        assert(PropertyTypes[kind] and p and p:IsA(PropertyTypes[kind]),"Missing/wrong reflected property: "..name)
        return o[name]
    end
    check("attributes",function()
        local p=pawn()
        classIs(p,"/Script/Phoenix.Biped_Player")
        local health, focus, maxFocus, percent=p:GetHealth(),p:GetFocus(),p:GetMaxFocus(),p:GetFocusPercent()
        assert(finite(health) and health>=0,"Invalid health")
        assert(finite(focus) and finite(maxFocus) and maxFocus>=0 and finite(percent),"Invalid focus attributes")
        local perLevel=reflected(p,"HealthIncreasePerLevel","FloatProperty")
        assert(finite(perLevel),"Invalid health growth")
        return string.format("health=%.6g focus=%.6g maxFocus=%.6g focusPercent=%.6g healthPerLevel=%.6g",health,focus,maxFocus,percent,perLevel)
    end)
    check("ftransform",function()
        local p=pawn()
        local t=p:GetTransform()
        local translation,scale,rotation=t.Translation,t.Scale3D,t.Rotation
        local tv=vector(translation,{"X","Y","Z"})
        local sv=vector(scale,{"X","Y","Z"})
        local qv=vector(rotation,{"X","Y","Z","W"})
        local loc=p:K2_GetActorLocation()
        local s=p:GetActorScale3D()
        for _,k in ipairs({"X","Y","Z"}) do
            close(translation[k],loc[k],1)
            close(scale[k],s[k],0.001)
        end
        local norm=rotation.X^2+rotation.Y^2+rotation.Z^2+rotation.W^2
        close(norm,1,0.01)
        return "Translation "..tv.." Scale "..sv.." Quaternion "..qv
    end)
    check("tarray",function()
        local p=pawn()
        local arr=reflected(p,"BlueprintCreatedComponents","ArrayProperty")
        local n=count(arr:GetArrayNum())
        assert(#arr==n and arr:GetArrayMax()>=n,"Array count/capacity mismatch")
        if n==0 then return "BlueprintCreatedComponents empty; elements not validated",true end
        local seen=0
        arr:ForEach(function(i,elem)
            seen=seen+1
            assert(seen<=n and i==seen,"Unexpected array index")
            local obj=elem:get()
            assert(valid(obj),"Invalid component element")
            assert(valid(arr[i]) and arr[i]:GetAddress()==obj:GetAddress(),"Array index/iterator mismatch")
        end)
        assert(seen==n,"Array iteration mismatch")
        return "BlueprintCreatedComponents num="..n.." capacity="..arr:GetArrayMax().." iterated="..seen
    end)
    check("tmap",function()
        local p=pawn()
        classIs(p,"/Script/Phoenix.Biped_Player")
        local m=reflected(p,"FocusMap","MapProperty")
        local n=count(#m)
        if n==0 then return "FocusMap empty; pairs not validated",true end
        local seen=0
        m:ForEach(function(key,value)
            seen=seen+1
            assert(seen<=n,"Unexpected map count")
            local k,v=key:get(),value:get()
            assert(k~=nil and finite(v),"Invalid FName/float pair")
            assert(m:Contains(k),"Missing map key")
            close(m:Find(k):get(),v,0.0001)
        end)
        assert(seen==n and #m==n,"Map iteration mismatch")
        return "FocusMap num="..n.." iterated="..seen.." lookup=ok"
    end)
    check("tset",function()
        local w=pawn():GetWorld()
        classIs(w,"/Script/Engine.World")
        local s=reflected(w,"ComponentsThatNeedPreEndOfFrameSync","SetProperty")
        local n=count(#s)
        if n==0 then return "World component sync set empty; elements not validated",true end
        local seen,unique=0,{}
        s:ForEach(function(elem)
            seen=seen+1
            assert(seen<=n,"Unexpected set count")
            local obj=elem:get()
            assert(valid(obj),"Invalid component element")
            local address=obj:GetAddress()
            assert(not unique[address],"Duplicate set element")
            unique[address]=true
        end)
        assert(seen==n and #s==n,"Set iteration mismatch")
        return "World component sync set num="..n.." iterated="..seen.." unique=ok"
    end)
    emit("max_health","SKIP","No verified read-only maximum-health getter in inspected headers")
    check("ufunction_params",function()
        local p=pawn()
        local distance=p:GetDistanceTo(p)
        close(distance,0,0.01)
        return "GetDistanceTo(self)=0; UObject parameter and float return"
    end)
    check("uobject_reacquire",function()
        local p=pawn()
        local other=pawn()
        assert(valid(other) and p:GetAddress()==other:GetAddress(),"Pawn changed in callback")
        assert(valid(p:GetWorld()),"Invalid current world")
        return "Same callback reacquisition and world valid; destruction/invalidation not tested"
    end)
    check("movement_vectors",function()
        local p=pawn()
        local v=p:GetVelocity()
        local a=movement():GetCurrentAcceleration()
        local f=p:GetActorForwardVector()
        local vd=vector(v,{"X","Y","Z"})
        local ad=vector(a,{"X","Y","Z"})
        local fd=vector(f,{"X","Y","Z"})
        close(f.X^2+f.Y^2+f.Z^2,1,0.01)
        return "velocity "..vd.." acceleration "..ad.." forward "..fd
    end)
    check("world_identity",function()
        local w=pawn():GetWorld()
        assert(valid(w) and valid(w.PersistentLevel),"No valid world/level")
        return w:GetFullName().." level="..w.PersistentLevel:GetFullName()
    end)
    check("focus_consistency",function()
        local p=pawn()
        local value,max,ratio=p:GetFocus(),p:GetMaxFocus(),p:GetFocusPercent()
        assert(finite(value) and finite(max) and finite(ratio) and max>=0,"Invalid focus")
        if max==0 then return "MaxFocus zero; ratio not testable",true end
        close(value/max,ratio,0.001)
        return "Focus/MaxFocus agrees with GetFocusPercent"
    end)
    check("event_hook",function()
        if hookDirty then return "Previous hook cleanup failed; restart game",true end
        if type(RegisterHook)~="function" or type(UnregisterHook)~="function" then
            return "Hook API unavailable",true
        end
        local p=pawn()
        local addr=p:GetAddress()
        local path="/Script/Engine.Actor:GetDistanceTo"
        if not valid(StaticFindObject(path)) then return "UFunction not loaded",true end
        local hits=0
        local enabled=true
        local pre,post=RegisterHook(path,function(ctx)
            -- No return override and no retained Unreal object.
            if not enabled then return end
            local ok,match=pcall(function()
                local self=ctx:get()
                return valid(self) and self:GetAddress()==addr
            end)
            if ok and match then hits=hits+1 end
        end)
        local ok,err=pcall(function() close(p:GetDistanceTo(p),0,0.01) end)
        enabled=false
        local removed,why=pcall(UnregisterHook,path,pre,post)
        if not removed then hookDirty=true; error("Hook cleanup failed; restart game: "..tostring(why)) end
        assert(ok,err)
        assert(hits>0,"Hook did not observe the controlled call")
        return "GetDistanceTo controlled pre-hook hits="..hits.." unregistered"
    end)
    log("END|"..id)
end
local keys={ModifierKey.CONTROL,ModifierKey.ALT}
if IsKeyBindRegistered and IsKeyBindRegistered(Key.F9,keys) then
    log("Hotkey conflict: Ctrl+Alt+F9")
else
    RegisterKeyBind(Key.F9,keys,function()
        ExecuteInGameThread(function()
            if busy or monitor then log("Validator busy"); return end
            busy=true
            local ok,err=pcall(run)
            busy=false
            if not ok then log("ERROR "..tostring(err)) end
        end)
    end)
    log("Loaded; Ctrl+Alt+F9. Read-only local single-player validation.")
end


-- Bounded monitor: no Unreal references survive callbacks. Samples only; not
-- authoritative lifecycle notifications. A name disappearing is not proof of destruction.
local SAMPLE_COUNT, INTERVAL, SCAN_CAP = 20, 500, 32
local function monitorLog(s) print("[TKSDKMonitor] "..s.."\n") end
local function clean(s) return tostring(s):gsub("[%c|]"," "):sub(1,300) end
local function finish(m,status,detail)
    if monitor~=m then return end
    monitor=nil
    monitorLog("END|"..m.id.."|"..status.."|"..m.samples.."|"..clean(detail))
end
local function readPawn()
    local pc=helpers:GetPlayerController()
    assert(valid(pc) and pc:IsLocalController(),"No local controller")
    local p=pc.Pawn
    assert(valid(p),"No possessed pawn")
    local w=p:GetWorld()
    assert(valid(w) and valid(w.PersistentLevel),"No valid world")
    return p,w
end
local function scan(p,w,m)
    if type(FindObjects)~="function" then return "SKIP",0,0,0,"FindObjects unavailable" end
    local characterClass=StaticFindObject("/Script/Engine.Character")
    if not valid(characterClass) then return "SKIP",0,0,0,"Character class not loaded" end
    local excluded=EObjectFlags and EObjectFlags.RF_ClassDefaultObject or 0
    local found=FindObjects(SCAN_CAP,"Character",nil,0,excluded,false)
    if not found then return "SKIP",0,0,0,"No sample returned" end
    local set,n,examined={},0,0
    local rejected={invalid=0,self=0,default=0,world=0,range=0,nonfinite=0}
    local origin=p:K2_GetActorLocation()
    for _,obj in ipairs(found) do
        examined=examined+1
        if examined>SCAN_CAP then break end
        if not valid(obj) or not obj:IsA(characterClass) then rejected.invalid=rejected.invalid+1
        elseif obj:GetAddress()==p:GetAddress() then rejected.self=rejected.self+1
        else
            local name=obj:GetFullName()
            if name:find("Default__",1,true) then rejected.default=rejected.default+1
            else
                local ow=obj:GetWorld()
                if not valid(ow) or ow:GetAddress()~=w:GetAddress() then rejected.world=rejected.world+1
                else
                    local pos=obj:K2_GetActorLocation()
                    if not (finite(pos.X) and finite(pos.Y) and finite(pos.Z)) then rejected.nonfinite=rejected.nonfinite+1
                    else
                        local d=(pos.X-origin.X)^2+(pos.Y-origin.Y)^2+(pos.Z-origin.Z)^2
                        if d>10000^2 then rejected.range=rejected.range+1
                        elseif not set[name] then set[name]=true; n=n+1 end
                    end
                end
            end
        end
    end
    local added,removed=0,0
    if m.previous then
        for name in pairs(set) do if not m.previous[name] then added=added+1 end end
        for name in pairs(m.previous) do if not set[name] then removed=removed+1 end end
    end
    local baseline=m.previous==nil
    m.previous=set
    local status=n==0 and "SKIP" or "PASS"
    return status,n,added,removed,string.format("examined=%d baseline=%s class=Character invalid=%d self=%d default=%d otherWorld=%d outsideRadius=%d nonfinite=%d limited=%s sampled only",math.min(examined,SCAN_CAP),tostring(baseline),rejected.invalid,rejected.self,rejected.default,rejected.world,rejected.range,rejected.nonfinite,tostring(examined>=SCAN_CAP))
end
local function sample(m)
    if monitor~=m then return end
    local ok,err=pcall(function()
        local start=os.clock()
        local p,w=readPawn()
        local identity=w:GetFullName().."@"..tostring(w:GetAddress())
        local pawnId=p:GetFullName().."@"..tostring(p:GetAddress())
        if m.world and m.world~=identity then finish(m,"STOPPED","World changed; no stale reference accessed"); return end
        if m.pawn and m.pawn~=pawnId then finish(m,"STOPPED","Pawn changed; no stale reference accessed"); return end
        m.world,m.pawn=identity,pawnId
        local l,v=p:K2_GetActorLocation(),p:GetVelocity()
        assert(finite(l.X) and finite(l.Y) and finite(l.Z) and finite(v.X) and finite(v.Y) and finite(v.Z),"Nonfinite sample")
        local speed=math.sqrt(v.X^2+v.Y^2+v.Z^2)
        assert(finite(speed),"Invalid speed")
        local index=m.samples+1
        local scanStatus,n,added,removed,detail="NOT_RUN",0,0,0,""
        if index==1 or index%5==0 then scanStatus,n,added,removed,detail=scan(p,w,m) end
        local ms=(os.clock()-start)*1000
        m.samples=index
        monitorLog(string.format("SAMPLE|%s|%d|%.6f|%.6g|%.6g|%.6g|%.6g|%s|%d|%d|%d|%s",m.id,m.samples,ms,l.X,l.Y,l.Z,speed,scanStatus,n,added,removed,clean(detail)))
        if m.samples>=SAMPLE_COUNT then finish(m,"COMPLETE","Bounded sampling complete"); return end
        local handle=ExecuteInGameThreadWithDelay(INTERVAL,function() sample(m) end)
        assert(type(handle)=="number" and handle~=0,"Delayed action not scheduled")
    end)
    if not ok then finish(m,"FAIL",err) end
end
local function toggleMonitor()
    if monitor then finish(monitor,"STOPPED","Manual stop"); return end
    if busy then monitorLog("Validator busy"); return end
    if type(ExecuteInGameThreadWithDelay)~="function" then monitorLog("Timer unavailable"); return end
    sequence=sequence+1
    local m={id=tostring(os.time()).."-"..tostring(sequence),samples=0}
    monitor=m
    monitorLog("BEGIN|"..build.."|"..hash.."|"..m.id)
    sample(m)
end
if IsKeyBindRegistered and IsKeyBindRegistered(Key.F11,keys) then
    monitorLog("Hotkey conflict: Ctrl+Alt+F11")
else
    RegisterKeyBind(Key.F11,keys,function() ExecuteInGameThread(toggleMonitor) end)
    monitorLog("Ctrl+Alt+F11 start/stop; 20 samples at 500 ms game-thread delay")
end


-- Phase IV: copied values via proven reflection calls, not native memory.
local function captureBridge()
    local function emit(s) print("[TKSDKBridge] "..s.."\n") end
    if busy or monitor then emit("BUSY"); return end
    busy=true
    sequence=sequence+1
    local id=tostring(os.time()).."-"..tostring(sequence)
    emit("BEGIN|"..build.."|"..hash.."|"..id)
    local ok,err=pcall(function()
        local p,w=readPawn()
        local cls=StaticFindObject("/Script/Phoenix.Biped_Player")
        assert(valid(cls) and p:IsA(cls),"Local pawn is not a Biped_Player")
        local t,v=p:GetTransform(),p:GetVelocity()
        local l,q=t.Translation,t.Rotation
        local vals={l.X,l.Y,l.Z,q.X,q.Y,q.Z,q.W,v.X,v.Y,v.Z,p:GetHealth(),p:GetFocus()}
        local norm=0
        for i=1,12 do
            assert(finite(vals[i]) and math.abs(vals[i])<=3.402823e38,"Invalid scalar "..i)
            if i>=4 and i<=7 then norm=norm+vals[i]^2 end
        end
        assert(math.abs(norm-1)<=0.01 and vals[11]>=0,"Invalid quaternion/health")
        local fields={}
        for i=1,12 do fields[i]=string.format("%.9g",vals[i]) end
        local p2,w2=readPawn()
        assert(p:GetAddress()==p2:GetAddress() and w:GetAddress()==w2:GetAddress(),"Identity changed during capture")
        emit("SNAPSHOT|"..id.."|"..tostring(sequence).."|"..table.concat(fields,"|"))
    end)
    busy=false
    if ok then emit("END|"..id.."|COMPLETE")
    else emit("END|"..id.."|FAIL|"..clean(err)) end
end
if IsKeyBindRegistered and IsKeyBindRegistered(Key.F12,keys) then
    log("Bridge hotkey conflict: Ctrl+Alt+F12")
else
    RegisterKeyBind(Key.F12,keys,function() ExecuteInGameThread(captureBridge) end)
    log("Phase IV capture: Ctrl+Alt+F12; copied values to UE4SS log")
end


-- IV-B: optional native C++ host comparison. Native host is never auto-installed.
local function compareNative()
    local function emit(s) print("[TKSDKNative] "..s.."\n") end
    if busy or monitor then emit("BUSY"); return end
    if type(TKSDKNativeCaptureV1)~="function" or type(TKSDKNativeStatusV1)~="function" then
        emit("SKIP|Matching IV-C native host not installed/registered"); return
    end
    local statusOk,hostStatus=pcall(TKSDKNativeStatusV1)
    if not statusOk or hostStatus~="TKSDKNative|1|"..build.."|30afe5fff94a94c2313e220b2002059a080da9a0" then
        emit("SKIP|Host identity mismatch"); return
    end
    busy=true
    sequence=sequence+1
    local id=tostring(os.time()).."-"..tostring(sequence)
    emit("BEGIN|"..build.."|"..hash.."|"..id)
    local ok,err=pcall(function()
        local p,w=readPawn()
        local pc=p:GetController()
        assert(valid(pc) and pc:IsLocalController(),"Invalid local controller")
        local function path(o)
            local name=o:GetFullName():match("^%S+%s+(.+)$")
            assert(name and #name<=1024,"Invalid object path")
            return name
        end
        local function reflected()
            local t,v=p:GetTransform(),p:GetVelocity()
            local l,q=t.Translation,t.Rotation
            return {l.X,l.Y,l.Z,q.X,q.Y,q.Z,q.W,v.X,v.Y,v.Z,p:GetHealth(),p:GetFocus()}
        end
        local a=reflected()
        local result=TKSDKNativeCaptureV1(path(pc),path(p))
        assert(type(result)=="string" and result:sub(1,3)=="OK|",tostring(result))
        local b={}
        for token in result:sub(4):gmatch("[^|]+") do b[#b+1]=tonumber(token) or math.huge end
        assert(#b==12,"Wrong native field count")
        local c=reflected()
        local p2,w2=readPawn()
        assert(p:GetAddress()==p2:GetAddress() and w:GetAddress()==w2:GetAddress(),"Identity changed")
        local function agree(x,y)
            local dot=0
            for i=4,7 do dot=dot+x[i]*y[i] end
            local sign=dot<0 and -1 or 1
            for i=1,12 do
                assert(finite(x[i]) and finite(y[i]),"Nonfinite comparison")
                local tol=i<=3 and 0.5 or i<=7 and 0.001 or 0.05
                local value=i>=4 and i<=7 and y[i]*sign or y[i]
                if math.abs(x[i]-value)>tol then return false,i end
            end
            return true
        end
        local stable,field=agree(a,c)
        if not stable then return "SKIP|Reflection changed during capture field="..field end
        local same,mismatch=agree(a,b)
        assert(same,"Native/reflection mismatch field="..tostring(mismatch))
        emit("VALUES|"..id.."|"..result:sub(4))
        return "PASS|12 scalar fields agree (quaternion sign equivalent)"
    end)
    busy=false
    emit("END|"..id.."|"..(ok and err or ("FAIL|"..clean(err))))
end
if IsKeyBindRegistered and IsKeyBindRegistered(Key.F10,keys) then
    log("Native comparison hotkey conflict: Ctrl+Alt+F10")
else
    RegisterKeyBind(Key.F10,keys,function() ExecuteInGameThread(compareNative) end)
    log("IV-C: Ctrl+Alt+F10 optional native/reflection comparison; matching host required")
end
