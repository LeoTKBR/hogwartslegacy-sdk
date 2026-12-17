#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/HUD.hpp>

namespace WSDK
{
    // Super Size: 0x338
    // Size: 0x338 (unaligned: 0x338, alignment: 0x8)
    class RC_UE4SS_SDK_API APreloadArchitectHUD : public WSDK::AHUD
    {
    public:
        // Properties.

        // Functions.
        void TogglePreloadArchitectHUD()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AnimationArchitectRuntime.PreloadArchitectHUD:TogglePreloadArchitectHUD", 0)
            UE_CALL_FUNCTION()
        }
    };


}
