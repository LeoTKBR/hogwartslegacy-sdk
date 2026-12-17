#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/WorldFXRuleWeatherWindSpeed.hpp>
#include <UE4SS_SDK/Script/Wind/EBeaufortWindScale.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x30 (unaligned: 0x30, alignment: 0x8)
    class RC_UE4SS_SDK_API UWorldFXRuleWeatherWindSpeedGreaterThan : public WSDK::UWorldFXRuleWeatherWindSpeed
    {
    public:
        // Properties.
        EBeaufortWindScale Threshold{}; // 0x28
        uint8 padding_1[0x7]{}; // 0x29

        // Functions.
    };


}
