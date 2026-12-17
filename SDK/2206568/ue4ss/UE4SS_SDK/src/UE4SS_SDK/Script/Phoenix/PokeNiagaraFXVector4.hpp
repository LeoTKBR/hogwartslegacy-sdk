#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector4.hpp>
#include <UE4SS_SDK/Script/Phoenix/PokeNiagaraFXParameter.hpp>

namespace WSDK
{
    // Super Size: 0x10
    // Size: 0x20 (unaligned: 0x20, alignment: 0x10)
    struct RC_UE4SS_SDK_API FPokeNiagaraFXVector4 : public WSDK::FPokeNiagaraFXParameter
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x20;
        }

        FPokeNiagaraFXVector4& operator=(const FPokeNiagaraFXVector4& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FVector4 Vector{}; // 0x10

        // Functions.
    };


}
