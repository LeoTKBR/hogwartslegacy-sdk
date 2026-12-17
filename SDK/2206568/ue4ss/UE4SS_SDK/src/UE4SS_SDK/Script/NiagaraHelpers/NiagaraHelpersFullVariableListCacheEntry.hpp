#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/DateTime.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/NiagaraHelpers/NiagaraHelpersFullVariableList.hpp>

namespace WSDK
{
    class UNiagaraSystem;

    // Super Size: 0x28
    // Size: 0x2B0 (unaligned: 0x2B0, alignment: 0x8)
    class RC_UE4SS_SDK_API UNiagaraHelpersFullVariableListCacheEntry : public RC::Unreal::UObject
    {
    public:
        // Properties.
        UNiagaraSystem* System{}; // 0x28
        FNiagaraHelpersFullVariableList FullVariableList{}; // 0x30
        FDateTime CacheTime{}; // 0x2A0
        bool bHaveSetupVariables{}; // 0x2A8
        uint8 padding_1[0x7]{}; // 0x2A9

        // Functions.
    };


}
