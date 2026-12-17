#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UNiagaraComponent;
    class UNiagaraEffectType;

    // Super Size: 0x0
    // Size: 0x98 (unaligned: 0x98, alignment: 0x8)
    struct RC_UE4SS_SDK_API FNiagaraScalabilityManager
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x98;
        }

        FNiagaraScalabilityManager& operator=(const FNiagaraScalabilityManager& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        UNiagaraEffectType* EffectType{}; // 0x0
        TArray<UNiagaraComponent*> ManagedComponents{}; // 0x8
        uint8 padding_1[0x80]{}; // 0x18

        // Functions.
    };


}
