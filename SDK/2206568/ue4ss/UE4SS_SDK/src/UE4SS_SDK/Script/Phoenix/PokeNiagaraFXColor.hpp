#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>
#include <UE4SS_SDK/Script/Phoenix/PokeNiagaraFXParameter.hpp>

namespace WSDK
{
    // Super Size: 0x10
    // Size: 0x20 (unaligned: 0x20, alignment: 0x8)
    struct RC_UE4SS_SDK_API FPokeNiagaraFXColor : public WSDK::FPokeNiagaraFXParameter
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x20;
        }

        FPokeNiagaraFXColor& operator=(const FPokeNiagaraFXColor& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FLinearColor Color{}; // 0x10

        // Functions.
    };


}
