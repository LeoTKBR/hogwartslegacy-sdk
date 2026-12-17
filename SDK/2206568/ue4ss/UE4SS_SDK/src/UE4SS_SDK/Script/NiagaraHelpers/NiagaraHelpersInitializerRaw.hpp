#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/NiagaraHelpers/NiagaraHelpersInitializerRawBool.hpp>
#include <UE4SS_SDK/Script/NiagaraHelpers/NiagaraHelpersInitializerRawFloat.hpp>
#include <UE4SS_SDK/Script/NiagaraHelpers/NiagaraHelpersInitializerRawInteger.hpp>
#include <UE4SS_SDK/Script/NiagaraHelpers/NiagaraHelpersInitializerRawLinearColor.hpp>
#include <UE4SS_SDK/Script/NiagaraHelpers/NiagaraHelpersInitializerRawMaterial.hpp>
#include <UE4SS_SDK/Script/NiagaraHelpers/NiagaraHelpersInitializerRawRotator.hpp>
#include <UE4SS_SDK/Script/NiagaraHelpers/NiagaraHelpersInitializerRawVector.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x70 (unaligned: 0x70, alignment: 0x8)
    struct RC_UE4SS_SDK_API FNiagaraHelpersInitializerRaw
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x70;
        }

        FNiagaraHelpersInitializerRaw& operator=(const FNiagaraHelpersInitializerRaw& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TArray<FNiagaraHelpersInitializerRawFloat> Floats{}; // 0x0
        TArray<FNiagaraHelpersInitializerRawBool> Bools{}; // 0x10
        TArray<FNiagaraHelpersInitializerRawInteger> Integers{}; // 0x20
        TArray<FNiagaraHelpersInitializerRawLinearColor> LinearColors{}; // 0x30
        TArray<FNiagaraHelpersInitializerRawVector> Vectors{}; // 0x40
        TArray<FNiagaraHelpersInitializerRawRotator> Rotators{}; // 0x50
        TArray<FNiagaraHelpersInitializerRawMaterial> Materials{}; // 0x60

        // Functions.
    };


}
