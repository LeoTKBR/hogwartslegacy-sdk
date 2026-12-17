#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Rotator.hpp>
#include <UE4SS_SDK/Script/Phoenix/PokeNiagaraFXParameter.hpp>

namespace WSDK
{
    // Super Size: 0x10
    // Size: 0x20 (unaligned: 0x20, alignment: 0x8)
    struct RC_UE4SS_SDK_API FPokeNiagaraFXQuat : public WSDK::FPokeNiagaraFXParameter
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x20;
        }

        FPokeNiagaraFXQuat& operator=(const FPokeNiagaraFXQuat& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FRotator Rotator{}; // 0x10
        uint8 padding_1[0x4]{}; // 0x1C

        // Functions.
    };


}
