#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/FXPoke.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x8
    // Size: 0x10 (unaligned: 0x10, alignment: 0x8)
    struct RC_UE4SS_SDK_API FPokeNiagaraFXParameter : public WSDK::FFXPoke
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x10;
        }

        FPokeNiagaraFXParameter& operator=(const FPokeNiagaraFXParameter& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FName Parameter{}; // 0x8

        // Functions.
    };


}
