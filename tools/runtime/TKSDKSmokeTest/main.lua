-- Installed by runtime_test.py with values derived from the verified snapshot.
local UEHelpers = require("UEHelpers")
local expected = {MaxWalkSpeed=@SPEED_OFFSET@, MaxWalkSpeedCrouched=@CROUCH_OFFSET@}
local writeEnabled = @WRITE_ENABLED@
local active = nil
local function log(s) print("[TKSDKSmokeTest] " .. s .. "\n") end
local function valid(o) return o ~= nil and o:IsValid() end
local function component()
    local pc = UEHelpers:GetPlayerController()
    assert(valid(pc), "No local controller; load a character")
    assert(pc:IsLocalController(), "Controller is not local")
    local pawn = pc.Pawn
    assert(valid(pawn), "No possessed pawn")
    local move = pawn.CharacterMovement
    assert(valid(move), "No character movement component")
    return move
end
local function ptrNumber(ptr)
    -- Lua lightuserdata's printable pointer is used only for offset comparison.
    -- No dereference or raw memory access is performed.
    local s=tostring(ptr)
    local hex=s:match("^userdata:%s*0[xX]([%da-fA-F]+)$") or s:match("^userdata:%s*([%da-fA-F]+)$")
    assert(hex, "Pointer representation unsupported; no write permitted")
    local n=tonumber(hex,16)
    assert(n and n>0, "Invalid reflected property pointer")
    return n
end
local function verify(move)
    for name,offset in pairs(expected) do
        local prop=move:Reflection():GetProperty(name)
        assert(prop and prop:IsA(PropertyTypes.FloatProperty), "Missing or non-float property: "..name)
        local actual=ptrNumber(prop:ContainerPtrToValuePtr(move,0))-move:GetAddress()
        log(string.format("%s SDK=0x%X LIVE=0x%X",name,offset,actual))
        assert(actual==offset,"Offset mismatch: "..name)
        local value=move[name]
        assert(type(value)=="number" and value==value and value>=0 and value<100000,"Invalid float: "..name)
        log(string.format("%s value=%.3f",name,value))
    end
    log("REFLECTION PASS (two float offsets; not full ABI validation)")
end
local function restore(token)
    if active~=token then return end
    local move=component()
    assert(move:GetAddress()==token.address,"Pawn/component changed; restart the local game to reset")
    verify(move)
    local now=move.MaxWalkSpeed
    if math.abs(now-token.changed)>0.01 then
        active=nil
        log("RESTORE SKIPPED: value changed by game or another mod; no overwrite")
        return
    end
    move.MaxWalkSpeed=token.original
    assert(math.abs(move.MaxWalkSpeed-token.original)<0.01,"Restore readback mismatch")
    active=nil
    log(string.format("RESTORE PASS: %.3f",token.original))
end
local function guarded(fn)
    local ok,err=pcall(fn)
    if not ok then log("FAIL: "..tostring(err)) end
end
local function readTest()
    verify(component())
end
local function writeTest()
    assert(writeEnabled,"Write disabled. Install with --allow-write for local test")
    assert(not active,"A test is already active; press Ctrl+Alt+F8 to restore")
    assert(type(ExecuteInGameThreadWithDelay)=="function","Delayed action API missing; no write")
    local move=component()
    verify(move)
    local original=move.MaxWalkSpeed
    assert(original>=50 and original<=5000,"Speed outside conservative test range")
    local token={address=move:GetAddress(),original=original,changed=original*0.5}
    -- Schedule restoration before modifying the reflected value.
    local handle=ExecuteInGameThreadWithDelay(10000,function() guarded(function() restore(token) end) end)
    assert(type(handle)=="number" and handle~=0,"Restore timer unavailable; no write")
    active=token
    move.MaxWalkSpeed=token.changed
    assert(math.abs(move.MaxWalkSpeed-token.changed)<0.01,"Write readback mismatch; restoration scheduled")
    log(string.format("WRITE PASS: %.3f -> %.3f; automatic restore scheduled (10s)",original,move.MaxWalkSpeed))
end
local mods={ModifierKey.CONTROL,ModifierKey.ALT}
local function bind(key,fn)
    if IsKeyBindRegistered and IsKeyBindRegistered(key,mods) then
        log("Hotkey conflict; not registered: "..tostring(key))
        return
    end
    RegisterKeyBind(key,mods,function() ExecuteInGameThread(function() guarded(fn) end) end)
end
bind(Key.F6,readTest)
bind(Key.F7,writeTest)
bind(Key.F8,function() if active then restore(active) else log("No active write test") end end)
log("Loaded. Ctrl+Alt+F6 read, F7 optional write, F8 restore. Local single-player only.")
