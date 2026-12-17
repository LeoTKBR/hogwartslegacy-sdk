#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/RenderSettings/BlendDomain.hpp>
#include <UE4SS_SDK/Script/Weather/WeatherDecalSimpleCondition.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x60 (unaligned: 0x60, alignment: 0x8)
    class RC_UE4SS_SDK_API UWeatherDecalConditionBlendDomain : public WSDK::UWeatherDecalSimpleCondition
    {
    public:
        // Properties.
        FBlendDomain BlendDomain{}; // 0x28

        // Functions.
    };


}
