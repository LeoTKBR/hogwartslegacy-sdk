#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/RenderSettings/ELightAdapatationMode.hpp>

namespace WSDK
{
    class UCurveFloat;

    // Super Size: 0x0
    // Size: 0x48 (unaligned: 0x48, alignment: 0x8)
    struct RC_UE4SS_SDK_API FDynamicLightAdaptationSettingsBase
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x48;
        }

        FDynamicLightAdaptationSettingsBase& operator=(const FDynamicLightAdaptationSettingsBase& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        uint8 padding_1[0x8]{}; // 0x0
        float BaseEV{}; // 0x8
        float OutdoorsDayTimeEVBoost{}; // 0xC
        float AdaptationStrengthPercent{}; // 0x10
        float MinMaxExposureTarget{}; // 0x14
        float MaxEV{}; // 0x18
        float MinEV{}; // 0x1C
        float StartCutoffMaxEV{}; // 0x20
        float StartCutoffMinEV{}; // 0x24
        float AutoExposureUpdateTolerance{}; // 0x28
        int32 FreezeAdaptationAfterFrames{}; // 0x2C
        ELightAdapatationMode Mode{}; // 0x30
        bool bUseExposureBias{}; // 0x31
        bool bFiltered{}; // 0x32
        uint8 padding_2[0x5]{}; // 0x33
        UCurveFloat* ExposureCompensationCurve{}; // 0x38
        bool bApplyCompensation{}; // 0x40
        uint8 padding_3[0x7]{}; // 0x41

        // Functions.
    };


}
