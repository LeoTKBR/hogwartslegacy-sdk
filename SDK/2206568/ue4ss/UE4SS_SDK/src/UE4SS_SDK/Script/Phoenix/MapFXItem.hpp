#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class UNiagaraSystem;

    // Super Size: 0x0
    // Size: 0x40 (unaligned: 0x40, alignment: 0x8)
    struct RC_UE4SS_SDK_API FMapFXItem
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x40;
        }

        FMapFXItem& operator=(const FMapFXItem& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        UNiagaraSystem* NiagaraSystem{}; // 0x0
        FString Path{}; // 0x8
        FString Name{}; // 0x18
        bool Looped{}; // 0x28
        uint8 padding_1[0x3]{}; // 0x29
        FVector Scale{}; // 0x2C
        uint8 padding_2[0x8]{}; // 0x38

        // Functions.
    };


}
