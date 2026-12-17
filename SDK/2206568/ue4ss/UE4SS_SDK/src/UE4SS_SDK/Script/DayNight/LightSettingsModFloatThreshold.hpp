#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/DayNight/LightSettingsModFloatBase.hpp>

namespace WSDK
{
    class ULightSettingsModThreshold;

    // Super Size: 0x38
    // Size: 0x48 (unaligned: 0x48, alignment: 0x8)
    class RC_UE4SS_SDK_API ULightSettingsModFloatThreshold : public WSDK::ULightSettingsModFloatBase
    {
    public:
        // Properties.
        ULightSettingsModThreshold* Threshold{}; // 0x38
        float ValueAbove{}; // 0x40
        float ValueBelow{}; // 0x44

        // Functions.
    };


}
