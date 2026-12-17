#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/MultiFX2/MultiFX2_Filtered.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UMultiFX2_NiagraPropertyBase;
    class UMultiFX2_NiagraSpawnInfoBase;

    // Super Size: 0x68
    // Size: 0x80 (unaligned: 0x80, alignment: 0x8)
    class RC_UE4SS_SDK_API UMultiFX2_NiagraBase : public WSDK::UMultiFX2_Filtered
    {
    public:
        // Properties.
        UMultiFX2_NiagraSpawnInfoBase* SpawnInfo{}; // 0x68
        TArray<UMultiFX2_NiagraPropertyBase*> NiagaraProperties{}; // 0x70

        // Functions.
    };


}
