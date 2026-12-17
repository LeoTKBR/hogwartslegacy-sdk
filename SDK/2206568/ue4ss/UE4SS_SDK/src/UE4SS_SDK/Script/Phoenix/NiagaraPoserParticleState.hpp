#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Quat.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x30 (unaligned: 0x30, alignment: 0x8)
    struct RC_UE4SS_SDK_API FNiagaraPoserParticleState
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x30;
        }

        FNiagaraPoserParticleState& operator=(const FNiagaraPoserParticleState& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TArray<FVector> Positions{}; // 0x0
        TArray<FQuat> Orientations{}; // 0x10
        TArray<FVector> Scales{}; // 0x20

        // Functions.
    };


}
