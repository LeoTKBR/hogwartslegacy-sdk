#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Weather/WeatherDecalUpdateSingleParameter.hpp>

namespace WSDK
{
    class UMaterialParameterCollection;
    class UNiagaraParameterCollection;

    // Super Size: 0x30
    // Size: 0x48 (unaligned: 0x48, alignment: 0x8)
    class RC_UE4SS_SDK_API UWeatherDecalUpdateSingleParameterFlex : public WSDK::UWeatherDecalUpdateSingleParameter
    {
    public:
        // Properties.
        int32 Types{}; // 0x30
        uint8 padding_1[0x4]{}; // 0x34
        UMaterialParameterCollection* MaterialParameterCollection{}; // 0x38
        UNiagaraParameterCollection* NiagaraParameterCollection{}; // 0x40

        // Functions.
    };


}
