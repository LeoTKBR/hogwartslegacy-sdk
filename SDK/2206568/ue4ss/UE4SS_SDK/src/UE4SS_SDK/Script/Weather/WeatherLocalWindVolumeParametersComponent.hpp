#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Weather/WeatherLocalWindComponent.hpp>
#include <UE4SS_SDK/Script/Weather/WindParameters.hpp>

namespace WSDK
{
    // Super Size: 0x270
    // Size: 0x390 (unaligned: 0x390, alignment: 0x10)
    class RC_UE4SS_SDK_API UDEPRECATED_WeatherLocalWindVolumeParametersComponent : public WSDK::UDEPRECATED_WeatherLocalWindComponent
    {
    public:
        // Properties.
        FWindParameters WindParameters{}; // 0x268

        // Functions.
    };


}
