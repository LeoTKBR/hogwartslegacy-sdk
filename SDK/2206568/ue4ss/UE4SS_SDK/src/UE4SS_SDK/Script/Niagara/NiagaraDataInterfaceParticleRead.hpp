#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Niagara/NiagaraDataInterfaceRWBase.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0xD8
    // Size: 0xE8 (unaligned: 0xE8, alignment: 0x8)
    class RC_UE4SS_SDK_API UNiagaraDataInterfaceParticleRead : public WSDK::UNiagaraDataInterfaceRWBase
    {
    public:
        // Properties.
        FString EmitterName{}; // 0xD8

        // Functions.
    };


}
