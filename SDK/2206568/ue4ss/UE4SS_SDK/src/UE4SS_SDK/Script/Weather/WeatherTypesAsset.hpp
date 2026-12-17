#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/DataAsset.hpp>

namespace WSDK
{
    class UMaterialParameterCollection;
    class UNiagaraParameterCollection;

    // Super Size: 0x30
    // Size: 0x40 (unaligned: 0x40, alignment: 0x8)
    class RC_UE4SS_SDK_API UWeatherTypesAsset : public WSDK::UDataAsset
    {
    public:
        // Properties.
        UMaterialParameterCollection* MaterialParameterCollection{}; // 0x30
        UNiagaraParameterCollection* NiagaraParameterCollection{}; // 0x38

        // Functions.
    };


}
