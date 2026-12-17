#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/NiagaraHelpers/NiagaraHelpersInitializerBool.hpp>
#include <UE4SS_SDK/Script/NiagaraHelpers/NiagaraHelpersInitializerFloat.hpp>
#include <UE4SS_SDK/Script/NiagaraHelpers/NiagaraHelpersInitializerInteger.hpp>
#include <UE4SS_SDK/Script/NiagaraHelpers/NiagaraHelpersInitializerLinearColor.hpp>
#include <UE4SS_SDK/Script/NiagaraHelpers/NiagaraHelpersInitializerMaterial.hpp>
#include <UE4SS_SDK/Script/NiagaraHelpers/NiagaraHelpersInitializerRotator.hpp>
#include <UE4SS_SDK/Script/NiagaraHelpers/NiagaraHelpersInitializerVector.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x70 (unaligned: 0x70, alignment: 0x8)
    struct RC_UE4SS_SDK_API FNiagaraHelpersInitializers
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x70;
        }

        FNiagaraHelpersInitializers& operator=(const FNiagaraHelpersInitializers& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TArray<FNiagaraHelpersInitializerFloat> Floats{}; // 0x0
        TArray<FNiagaraHelpersInitializerBool> Bools{}; // 0x10
        TArray<FNiagaraHelpersInitializerInteger> Integers{}; // 0x20
        TArray<FNiagaraHelpersInitializerLinearColor> LinearColors{}; // 0x30
        TArray<FNiagaraHelpersInitializerVector> Vectors{}; // 0x40
        TArray<FNiagaraHelpersInitializerRotator> Rotators{}; // 0x50
        TArray<FNiagaraHelpersInitializerMaterial> Materials{}; // 0x60

        // Functions.
    };


}
