#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Weather/WeatherLocalWindComponent.hpp>
#include <UE4SS_SDK/Script/Weather/WindDefinitionName.hpp>
#include <Unreal/FWeakObjectPtr.hpp>

namespace WSDK
{
    class UWindParams;

    // Super Size: 0x270
    // Size: 0x280 (unaligned: 0x280, alignment: 0x10)
    class RC_UE4SS_SDK_API UDEPRECATED_WeatherLocalWindVolumePresetComponent : public WSDK::UDEPRECATED_WeatherLocalWindComponent
    {
    public:
        // Properties.
        FWindDefinitionName Preset{}; // 0x268
        TWeakObjectPtr<UWindParams> PresetPtr{}; // 0x278

        // Functions.
    };


}
