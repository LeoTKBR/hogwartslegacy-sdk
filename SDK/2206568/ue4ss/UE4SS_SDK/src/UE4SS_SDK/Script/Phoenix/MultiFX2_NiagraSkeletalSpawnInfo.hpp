#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/NiagaraHelpers/NiagaraHelpersPrimFilter.hpp>
#include <UE4SS_SDK/Script/NiagaraHelpers/NiagaraSystemSpawnMultiSkeletalInfo.hpp>
#include <UE4SS_SDK/Script/Phoenix/MultiFX2_NiagraSpawnInfoBase.hpp>

namespace WSDK
{
    // Super Size: 0x30
    // Size: 0xD0 (unaligned: 0xD0, alignment: 0x10)
    class RC_UE4SS_SDK_API UMultiFX2_NiagraSkeletalSpawnInfo : public WSDK::UMultiFX2_NiagraSpawnInfoBase
    {
    public:
        // Properties.
        FNiagaraHelpersPrimFilter Filter{}; // 0x30
        uint8 padding_1[0x8]{}; // 0x48
        FNiagaraSystemSpawnMultiSkeletalInfo SpawnInfo{}; // 0x50

        // Functions.
    };


}
