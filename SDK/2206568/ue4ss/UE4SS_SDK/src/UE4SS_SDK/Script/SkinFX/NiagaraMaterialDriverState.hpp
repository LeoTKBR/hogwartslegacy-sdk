#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class UNiagaraComponent;

    // Super Size: 0x0
    // Size: 0x18 (unaligned: 0x18, alignment: 0x8)
    struct RC_UE4SS_SDK_API FNiagaraMaterialDriverState
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x18;
        }

        FNiagaraMaterialDriverState& operator=(const FNiagaraMaterialDriverState& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        UNiagaraComponent* NiagaraComponent{}; // 0x0
        FName EmitterName{}; // 0x8
        float Age{}; // 0x10
        bool bOwnsComponent{}; // 0x14
        bool bSystemFinished{}; // 0x15
        uint8 padding_1[0x2]{}; // 0x16

        // Functions.
    };


}
