#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/MapFXBase.hpp>

namespace WSDK
{
    class UNiagaraComponent;

    // Super Size: 0x30
    // Size: 0x70 (unaligned: 0x70, alignment: 0x8)
    class RC_UE4SS_SDK_API UMapFX : public WSDK::UMapFXBase
    {
    public:
        // Properties.
        UNiagaraComponent* NiagaraComponent{}; // 0x30
        uint8 padding_1[0x38]{}; // 0x38

        // Functions.
        void OnFinished(UNiagaraComponent* PSystem)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapFX:OnFinished", 8)
            UE_COPY_PROPERTY_CUSTOM(PSystem, UNiagaraComponent*, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
