#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/FXPoke.hpp>
#include <UE4SS_SDK/Script/Phoenix/PokeNiagaraFXBool.hpp>
#include <UE4SS_SDK/Script/Phoenix/PokeNiagaraFXColor.hpp>
#include <UE4SS_SDK/Script/Phoenix/PokeNiagaraFXFloat.hpp>
#include <UE4SS_SDK/Script/Phoenix/PokeNiagaraFXInt.hpp>
#include <UE4SS_SDK/Script/Phoenix/PokeNiagaraFXQuat.hpp>
#include <UE4SS_SDK/Script/Phoenix/PokeNiagaraFXVector.hpp>
#include <UE4SS_SDK/Script/Phoenix/PokeNiagaraFXVector4.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x8
    // Size: 0x78 (unaligned: 0x78, alignment: 0x8)
    struct RC_UE4SS_SDK_API FFXPokeNiagara : public WSDK::FFXPoke
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x78;
        }

        FFXPokeNiagara& operator=(const FFXPokeNiagara& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TArray<FPokeNiagaraFXFloat> Floats{}; // 0x8
        TArray<FPokeNiagaraFXColor> Colors{}; // 0x18
        TArray<FPokeNiagaraFXVector> Vectors{}; // 0x28
        TArray<FPokeNiagaraFXVector4> Vector4s{}; // 0x38
        TArray<FPokeNiagaraFXQuat> Quats{}; // 0x48
        TArray<FPokeNiagaraFXInt> Ints{}; // 0x58
        TArray<FPokeNiagaraFXBool> Bools{}; // 0x68

        // Functions.
    };


}
