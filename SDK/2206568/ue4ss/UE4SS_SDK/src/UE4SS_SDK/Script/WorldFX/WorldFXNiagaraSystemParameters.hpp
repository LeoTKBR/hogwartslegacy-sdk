#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/DataAsset.hpp>
#include <UE4SS_SDK/Script/Niagara/NiagaraSystem.hpp>
#include <UE4SS_SDK/Script/NiagaraHelpers/NiagaraHelpersInitializers.hpp>
#include <Unreal/SoftObjectPtr.hpp>

namespace WSDK
{
    class UNiagaraSystem;

    // Super Size: 0x30
    // Size: 0xD0 (unaligned: 0xD0, alignment: 0x8)
    class RC_UE4SS_SDK_API UWorldFXNiagaraSystemParameters : public WSDK::UDataAsset
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x30
        TSoftObjectPtr<UNiagaraSystem> ReferenceNiagaraSystem{}; // 0x38
        FNiagaraHelpersInitializers Overrides{}; // 0x60

        // Functions.
        void RefreshDefaults()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/WorldFX.WorldFXNiagaraSystemParameters:RefreshDefaults", 0)
            UE_CALL_FUNCTION()
        }
        void DefaultsToParameters()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/WorldFX.WorldFXNiagaraSystemParameters:DefaultsToParameters", 0)
            UE_CALL_FUNCTION()
        }
        void ClearParameters()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/WorldFX.WorldFXNiagaraSystemParameters:ClearParameters", 0)
            UE_CALL_FUNCTION()
        }
    };


}
