#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CinematicCamera/CameraFilmbackSettings.hpp>
#include <UE4SS_SDK/Script/CinematicCamera/CameraFocusSettings.hpp>
#include <UE4SS_SDK/Script/CinematicCamera/CameraLensSettings.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/Engine/PostProcessSettings.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x700 (unaligned: 0x700, alignment: 0x10)
    class RC_UE4SS_SDK_API USequenceCameraShakeCameraStandIn : public RC::Unreal::UObject
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x28
        float FieldOfView{}; // 0x30
        uint8 bConstrainAspectRatio : 1{}; // 0x34 (0x1)
        uint8 padding_2 : 1{}; // 0x34 (0x2)
        uint8 padding_3 : 1{}; // 0x34 (0x4)
        uint8 padding_4 : 1{}; // 0x34 (0x8)
        uint8 padding_5 : 1{}; // 0x34 (0x10)
        uint8 padding_6 : 1{}; // 0x34 (0x20)
        uint8 padding_7 : 1{}; // 0x34 (0x40)
        uint8 padding_8 : 1{}; // 0x34 (0x80)
        uint8 padding_9[0x3]{}; // 0x35
        float AspectRatio{}; // 0x38
        uint8 padding_10[0x4]{}; // 0x3C
        FPostProcessSettings PostProcessSettings{}; // 0x40
        float PostProcessBlendWeight{}; // 0x630
        FCameraFilmbackSettings Filmback{}; // 0x634
        FCameraLensSettings LensSettings{}; // 0x640
        FCameraFocusSettings FocusSettings{}; // 0x658
        float CurrentFocalLength{}; // 0x6B0
        float CurrentAperture{}; // 0x6B4
        float CurrentFocusDistance{}; // 0x6B8
        uint8 padding_11[0x44]{}; // 0x6BC

        // Functions.
    };


}
