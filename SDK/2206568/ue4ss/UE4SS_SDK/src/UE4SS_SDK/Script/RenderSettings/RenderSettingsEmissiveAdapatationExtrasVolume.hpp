#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/ExposureExpressions/ExposureExpressionsExtras.hpp>
#include <UE4SS_SDK/Script/RenderSettings/RenderSettingsEmissiveAdapatationVolumeBase.hpp>

namespace WSDK
{
    // Super Size: 0x2D8
    // Size: 0x318 (unaligned: 0x318, alignment: 0x8)
    class RC_UE4SS_SDK_API ARenderSettingsEmissiveAdapatationExtrasVolume : public WSDK::ARenderSettingsEmissiveAdapatationVolumeBase
    {
    public:
        // Properties.
        FExposureExpressionsExtras EmissiveAdaptationExtras{}; // 0x2D8

        // Functions.
    };


}
