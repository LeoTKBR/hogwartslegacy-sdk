#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/RenderSettings/RenderSettingsPostProcessingVolume.hpp>

namespace WSDK
{
    class UCurveFloat;

    // Super Size: 0x8C0
    // Size: 0x8E0 (unaligned: 0x8E0, alignment: 0x10)
    class RC_UE4SS_SDK_API ARenderSettingsExposureSpeedTransitionVolume : public WSDK::ARenderSettingsPostProcessingVolume
    {
    public:
        // Properties.
        UCurveFloat* BlendCurve{}; // 0x8C0
        float SpeedUp{}; // 0x8C8
        float SpeedDown{}; // 0x8CC
        uint8 bUseFilteredIndoors : 1{}; // 0x8D0 (0x1)
        uint8 bOverride_SpeedUp : 1{}; // 0x8D0 (0x2)
        uint8 bOverride_SpeedDown : 1{}; // 0x8D0 (0x4)
        uint8 padding_1[0xF]{}; // 0x8D1

        // Functions.
    };


}
