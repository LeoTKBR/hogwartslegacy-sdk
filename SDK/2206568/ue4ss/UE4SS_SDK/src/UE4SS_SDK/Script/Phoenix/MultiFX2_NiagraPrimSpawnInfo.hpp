#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/NiagaraHelpers/NiagaraHelpersPrimFilter.hpp>
#include <UE4SS_SDK/Script/NiagaraHelpers/NiagaraSystemSpawnAttachedInfo.hpp>
#include <UE4SS_SDK/Script/Phoenix/MultiFX2_NiagraSpawnInfoBase.hpp>

namespace WSDK
{
    // Super Size: 0x30
    // Size: 0xC0 (unaligned: 0xC0, alignment: 0x10)
    class RC_UE4SS_SDK_API UMultiFX2_NiagraPrimSpawnInfo : public WSDK::UMultiFX2_NiagraSpawnInfoBase
    {
    public:
        // Properties.
        FNiagaraHelpersPrimFilter Filter{}; // 0x30
        uint8 padding_1[0x8]{}; // 0x48
        FNiagaraSystemSpawnAttachedInfo SpawnInfo{}; // 0x50

        // Functions.
    };


}
