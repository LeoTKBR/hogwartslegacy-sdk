#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/NiagaraHelpers/NiagaraHelpersFullVariableListCacheEntry.hpp>

namespace WSDK
{
    class UNiagaraComponent;

    // Super Size: 0x2B0
    // Size: 0x2C0 (unaligned: 0x2C0, alignment: 0x8)
    class RC_UE4SS_SDK_API UNiagaraHelpersFullVariableListCacheEntryDynamic : public WSDK::UNiagaraHelpersFullVariableListCacheEntry
    {
    public:
        // Properties.
        UNiagaraComponent* ProbeComponent{}; // 0x2B0
        uint8 padding_1[0x8]{}; // 0x2B8

        // Functions.
        void OnFinished()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/NiagaraHelpers.NiagaraHelpersFullVariableListCacheEntryDynamic:OnFinished", 0)
            UE_CALL_FUNCTION()
        }
    };


}
