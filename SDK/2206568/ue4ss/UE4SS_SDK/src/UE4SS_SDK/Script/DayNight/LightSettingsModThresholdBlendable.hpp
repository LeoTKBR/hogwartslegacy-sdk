#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/DayNight/LightSettingsModThreshold.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/GlobalLightingCustomBlendableNameScalar.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x38 (unaligned: 0x38, alignment: 0x8)
    class RC_UE4SS_SDK_API ULightSettingsModThresholdBlendable : public WSDK::ULightSettingsModThreshold
    {
    public:
        // Properties.
        FGlobalLightingCustomBlendableNameScalar Blendable{}; // 0x28

        // Functions.
    };


}
