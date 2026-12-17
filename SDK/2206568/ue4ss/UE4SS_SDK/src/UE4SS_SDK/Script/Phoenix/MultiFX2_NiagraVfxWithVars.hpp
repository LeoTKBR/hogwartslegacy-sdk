#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/MultiFX2_NiagraBase.hpp>

namespace WSDK
{
    class UNiagaraSystemWithVars;

    // Super Size: 0x80
    // Size: 0x90 (unaligned: 0x90, alignment: 0x8)
    class RC_UE4SS_SDK_API UMultiFX2_NiagraVfxWithVars : public WSDK::UMultiFX2_NiagraBase
    {
    public:
        // Properties.
        UNiagaraSystemWithVars* NiagaraVfxWithVars{}; // 0x80
        bool bAttached{}; // 0x88
        bool bIgnoreDeactivate{}; // 0x89
        uint8 padding_1[0x6]{}; // 0x8A

        // Functions.
    };


}
