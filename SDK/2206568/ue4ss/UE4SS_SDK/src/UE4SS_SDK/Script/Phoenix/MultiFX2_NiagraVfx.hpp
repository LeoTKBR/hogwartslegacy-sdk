#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Niagara/NiagaraSystem.hpp>
#include <UE4SS_SDK/Script/Phoenix/MultiFX2_NiagraBase.hpp>
#include <Unreal/SoftObjectPtr.hpp>

namespace WSDK
{
    class UNiagaraSystem;

    // Super Size: 0x80
    // Size: 0xB8 (unaligned: 0xB8, alignment: 0x8)
    class RC_UE4SS_SDK_API UMultiFX2_NiagraVfx : public WSDK::UMultiFX2_NiagraBase
    {
    public:
        // Properties.
        UNiagaraSystem* NiagaraVFX{}; // 0x80
        TSoftObjectPtr<UNiagaraSystem> NiagaraVFXSoft{}; // 0x88
        bool bAttached{}; // 0xB0
        bool bIgnoreDeactivate{}; // 0xB1
        uint8 padding_1[0x6]{}; // 0xB2

        // Functions.
    };


}
