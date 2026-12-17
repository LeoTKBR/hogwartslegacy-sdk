#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/MultiFX2/FXEnd.hpp>

namespace WSDK
{
    class UNiagaraSystem;

    // Super Size: 0x28
    // Size: 0x38 (unaligned: 0x38, alignment: 0x8)
    class RC_UE4SS_SDK_API UMultiFX2End_NiagraVfx : public WSDK::UFXEnd
    {
    public:
        // Properties.
        UNiagaraSystem* NiagaraVFX{}; // 0x28
        bool bAttached{}; // 0x30
        uint8 padding_1[0x7]{}; // 0x31

        // Functions.
    };


}
