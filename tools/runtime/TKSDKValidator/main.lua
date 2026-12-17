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
    log("BEGIN|"..build.."|"..hash.."|"..id)
    local function emit(name,status,detail)
        local safe=tostring(detail):gsub("[%c|]"," "):sub(1,500)
        log("CASE|"..id.."|"..name.."|"..status.."|"..safe)
    end
    local function check(name,fn)
        local ok, result=pcall(fn)
        emit(name,ok and "PASS" or "FAIL",result)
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
    for _,name in ipairs({"attributes","ftransform","tarray","tmap","tset"}) do
        emit(name,"SKIP","No verified fixture/probe implemented; not validated")
    end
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
