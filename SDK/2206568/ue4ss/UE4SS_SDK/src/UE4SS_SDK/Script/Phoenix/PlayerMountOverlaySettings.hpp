#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/CoreUObject/SoftObjectPath.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x68 (unaligned: 0x68, alignment: 0x8)
    class RC_UE4SS_SDK_API UPlayerMountOverlaySettings : public RC::Unreal::UObject
    {
    public:
        // Properties.
        float TeleportTimer{}; // 0x28
        float FadeOutTimer{}; // 0x2C
        float FadeInTeleportTimer{}; // 0x30
        float FadeInExitTimer{}; // 0x34
        float FadeHoldTimer{}; // 0x38
        bool bDisableSpeedupInside{}; // 0x3C
        bool bDisableSpeedupUnlessFacing{}; // 0x3D
        bool bPauseTimerWhenFacing{}; // 0x3E
        uint8 padding_1[0x1]{}; // 0x3F
        float FacingAngle{}; // 0x40
        float FadeAlpha{}; // 0x44
        float ResetTimer{}; // 0x48
        uint8 padding_2[0x4]{}; // 0x4C
        FSoftObjectPath MountSettingsDataTable{}; // 0x50

        // Functions.
    };


}
