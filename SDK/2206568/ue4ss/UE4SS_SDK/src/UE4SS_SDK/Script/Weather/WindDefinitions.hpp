#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/DataAsset.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UMaterialParameterCollection;
    class UNiagaraParameterCollection;
    class UWindParams;

    // Super Size: 0x30
    // Size: 0x58 (unaligned: 0x58, alignment: 0x8)
    class RC_UE4SS_SDK_API UWindDefinitions : public WSDK::UDataAsset
    {
    public:
        // Properties.
        TArray<UWindParams*> Definitions{}; // 0x30
        UMaterialParameterCollection* MaterialParameterCollection{}; // 0x40
        UNiagaraParameterCollection* NiagaraParameterCollection{}; // 0x48
        float NormalizedWindSpeedMetersPerSecond{}; // 0x50
        uint8 padding_1[0x4]{}; // 0x54

        // Functions.
    };


}
