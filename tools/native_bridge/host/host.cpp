// Experimental host for UE4SS revision 30afe5ff. Explicitly opt-in.
#include <Mod/CppUserModBase.hpp>
#include <LuaMadeSimple/LuaMadeSimple.hpp>
#include <Helpers/String.hpp>
#include <Unreal/Core/HAL/Platform.hpp>
#include <Unreal/UObjectGlobals.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/Controller.hpp>
#include <UE4SS_SDK/Script/Engine/Pawn.hpp>
#include <UE4SS_SDK/Script/Phoenix/Biped_Player.hpp>
#include "hl_adapter.hpp"
#include <sstream>
#include <locale>
#include <iomanip>
#include <limits>
#include <string>

namespace {
using namespace RC;
using namespace RC::Unreal;
using Lua = RC::LuaMadeSimple::Lua;

bool object_path(const std::string& p) {
    return p.size()>6 && p.size()<=1024 && p.starts_with("/Game/") &&
           p.find_first_of(" \r\n\t|")==std::string::npos && p.find('\0')==std::string::npos &&
           p.find("Default__")==std::string::npos;
}
int fail(const Lua& lua,const char* message) {
    lua.set_string(message);
    return 1;
}
int status(const Lua& lua) {
    if(lua.get_stack_size()!=0) return fail(lua,"FAIL:ARGUMENT");
    lua.set_string("TKSDKNative|1|2206568|30afe5fff94a94c2313e220b2002059a080da9a0");
    return 1;
}
int capture(const Lua& lua) {
    try {
        if (!RC::Unreal::IsInGameThread()) return fail(lua,"FAIL:NOT_GAME_THREAD");
        if (lua.get_stack_size()!=2 || !lua.is_string()) return fail(lua,"FAIL:ARGUMENT");
        const std::string controllerPath{lua.get_string()};
        if (!lua.is_string()) return fail(lua,"FAIL:ARGUMENT");
        const std::string pawnPath{lua.get_string()};
        if (!object_path(controllerPath)||!object_path(pawnPath)) return fail(lua,"FAIL:PATH");
        auto* controllerClass=UObjectGlobals::StaticFindObject<UClass*>(nullptr,nullptr,STR("/Script/Engine.PlayerController"));
        auto* playerClass=UObjectGlobals::StaticFindObject<UClass*>(nullptr,nullptr,STR("/Script/Phoenix.Biped_Player"));
        auto* co=UObjectGlobals::StaticFindObject<UObject*>(nullptr,nullptr,ensure_str(controllerPath));
        auto* po=UObjectGlobals::StaticFindObject<UObject*>(nullptr,nullptr,ensure_str(pawnPath));
        if(!co||!po||!controllerClass||!playerClass||!co->IsA(controllerClass)||!po->IsA(playerClass))
            return fail(lua,"FAIL:LOOKUP_OR_CLASS");
        auto* controller=static_cast<WSDK::AController*>(co);
        if(!controller->IsLocalPlayerController()||controller->K2_GetPawn()!=po)
            return fail(lua,"FAIL:POSSESSION");
        auto* player=static_cast<WSDK::ABiped_Player*>(po);
        if(player->GetController()!=controller) return fail(lua,"FAIL:OWNER");
        TkSnapshotV1 s{};
        if(tk::hl::capture_player(*player,1,s)!=TK_BRIDGE_OK) return fail(lua,"FAIL:CAPTURE");
        if(controller->K2_GetPawn()!=po) return fail(lua,"FAIL:POSSESSION_CHANGED");
        std::ostringstream out;
        out.imbue(std::locale::classic());
        out<<std::setprecision(std::numeric_limits<float>::max_digits10)<<"OK";
        for(float v:s.position) out<<'|'<<v;
        for(float v:s.rotation_xyzw) out<<'|'<<v;
        for(float v:s.velocity) out<<'|'<<v;
        out<<'|'<<s.health<<'|'<<s.focus;
        lua.set_string(out.str());
        return 1;
    } catch (...) {return fail(lua,"FAIL:CPP_EXCEPTION");}
}

class Host final:public RC::CppUserModBase {
public:
    Host() {
        ModName=STR("TKSDKNative");
        ModVersion=STR("0.1.0-experimental");
        ModDescription=STR("One-shot native capture for TKSDKValidator");
        ModAuthors=STR("TK Dev Community");
    }
    void on_lua_start(RC::StringViewType name,Lua& lua,Lua&,Lua&,Lua*) override {
        if(name!=STR("TKSDKValidator")) return;
        // Registration is scoped to this mod's Lua state. No persistent engine hook.
        // Do not hot-reload/unload while the Lua state can invoke this function.
        lua.register_function("TKSDKNativeStatusV1",status);
        lua.register_function("TKSDKNativeCaptureV1",capture);
    }
};
}
extern "C" __declspec(dllexport) RC::CppUserModBase* start_mod(){return new Host();}
extern "C" __declspec(dllexport) void uninstall_mod(RC::CppUserModBase* mod){delete mod;}
