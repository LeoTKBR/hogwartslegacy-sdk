#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/LerpVolumes/LerpVolumesScalarName.hpp>
#include <UE4SS_SDK/Script/RenderSettings/DynamicLightAdaptationModSettingsInterface.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x58 (unaligned: 0x58, alignment: 0x8)
    class RC_UE4SS_SDK_API ULumosDynamicLightAdaptationModSettingsInterface : public WSDK::UDynamicLightAdaptationModSettingsInterface
    {
    public:
        // Properties.
        FLerpVolumesScalarName AdjustBaseEV{}; // 0x28
        FLerpVolumesScalarName OutdoorsDayTimeEVBoost{}; // 0x30
        FLerpVolumesScalarName MaxEV{}; // 0x38
        FLerpVolumesScalarName MinEV{}; // 0x40
        FLerpVolumesScalarName StartCutoffMaxEV{}; // 0x48
        FLerpVolumesScalarName StartCutoffMinEV{}; // 0x50

        // Functions.
    };


}
