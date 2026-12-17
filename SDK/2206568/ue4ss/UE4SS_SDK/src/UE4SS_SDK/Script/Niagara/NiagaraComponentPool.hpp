#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/Niagara/NCPool.hpp>
#include <Unreal/Core/Containers/Map.hpp>

namespace WSDK
{
    class UNiagaraSystem;

    // Super Size: 0x28
    // Size: 0x80 (unaligned: 0x80, alignment: 0x8)
    class RC_UE4SS_SDK_API UNiagaraComponentPool : public RC::Unreal::UObject
    {
    public:
        // Properties.
        TMap<UNiagaraSystem*, FNCPool> WorldParticleSystemPools{}; // 0x28
        uint8 padding_1[0x8]{}; // 0x78

        // Functions.
    };


}
