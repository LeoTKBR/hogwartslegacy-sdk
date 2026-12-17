-- Read-only local UE4SS reflection probes; no raw memory dereference.
local helpers = require("UEHelpers")
local offsets = @OFFSETS@
local build, hash = "@BUILD@", "@HASH@"
local sequence, busy = 0, false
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
    log("BEGIN|"..build.."|"..hash.."|phase2|"..id)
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
    log("END|"..id)
end
local keys={ModifierKey.CONTROL,ModifierKey.ALT}
if IsKeyBindRegistered and IsKeyBindRegistered(Key.F9,keys) then
    log("Hotkey conflict: Ctrl+Alt+F9")
else
    RegisterKeyBind(Key.F9,keys,function()
        ExecuteInGameThread(function()
            if busy then return end
            busy=true
            local ok,err=pcall(run)
            busy=false
            if not ok then log("ERROR "..tostring(err)) end
        end)
    end)
    log("Loaded; Ctrl+Alt+F9. Read-only local single-player validation.")
end
