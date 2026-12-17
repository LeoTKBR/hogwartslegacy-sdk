#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/NiagaraHelpers/ENiagaraSpawnBoundsMethod.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x1C (unaligned: 0x1C, alignment: 0x4)
    struct RC_UE4SS_SDK_API FNiagaraSystemSpawnBoundsSpawnRate
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x1C;
        }

        FNiagaraSystemSpawnBoundsSpawnRate& operator=(const FNiagaraSystemSpawnBoundsSpawnRate& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FName SpawnRateVar{}; // 0x0
        float ReferenceMeasure{}; // 0x8
        float LinearPower{}; // 0xC
        float MinSpawnRate{}; // 0x10
        float MaxSpawnRate{}; // 0x14
        ENiagaraSpawnBoundsMethod Method{}; // 0x18
        uint8 bUseMinSpawnRate : 1{}; // 0x19 (0x1)
        uint8 bUseMaxSpawnRate : 1{}; // 0x19 (0x2)
        uint8 padding_1[0x2]{}; // 0x1A

        // Functions.
    };


}
