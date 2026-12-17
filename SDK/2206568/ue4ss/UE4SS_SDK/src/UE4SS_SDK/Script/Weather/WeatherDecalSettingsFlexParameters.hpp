#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Weather/WeatherDecalSettingsParameters.hpp>

namespace WSDK
{
    class UMaterialParameterCollection;
    class UNiagaraParameterCollection;

    // Super Size: 0x118
    // Size: 0x130 (unaligned: 0x130, alignment: 0x8)
    class RC_UE4SS_SDK_API UWeatherDecalSettingsFlexParameters : public WSDK::UWeatherDecalSettingsParameters
    {
    public:
        // Properties.
        int32 Types{}; // 0x118
        uint8 padding_1[0x4]{}; // 0x11C
        UMaterialParameterCollection* MaterialParameterCollection{}; // 0x120
        UNiagaraParameterCollection* NiagaraParameterCollection{}; // 0x128

        // Functions.
    };


}
