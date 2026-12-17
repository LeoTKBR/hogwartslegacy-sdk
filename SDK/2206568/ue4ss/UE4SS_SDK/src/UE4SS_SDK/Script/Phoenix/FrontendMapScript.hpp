#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/LevelScriptActor.hpp>

namespace WSDK
{
    // Super Size: 0x250
    // Size: 0x250 (unaligned: 0x250, alignment: 0x8)
    class RC_UE4SS_SDK_API AFrontendMapScript : public WSDK::ALevelScriptActor
    {
    public:
        // Properties.

        // Functions.
        void GoToMenu()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.FrontendMapScript:GoToMenu", 0)
            UE_CALL_FUNCTION()
        }
        void GoToIntro()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.FrontendMapScript:GoToIntro", 0)
            UE_CALL_FUNCTION()
        }
    };


}
