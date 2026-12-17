#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>

namespace WSDK
{
    class UNiagaraComponent;

    // Super Size: 0x248
    // Size: 0x258 (unaligned: 0x258, alignment: 0x8)
    class RC_UE4SS_SDK_API ANiagaraActor : public WSDK::AActor
    {
    public:
        // Properties.
        UNiagaraComponent* NiagaraComponent{}; // 0x248
        uint8 bDestroyOnSystemFinish : 1{}; // 0x250 (0x1)
        uint8 padding_1[0x7]{}; // 0x251

        // Functions.
        void SetDestroyOnSystemFinish(bool bShouldDestroyOnSystemFinish)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Niagara.NiagaraActor:SetDestroyOnSystemFinish", 1)
            UE_COPY_PROPERTY_CUSTOM(bShouldDestroyOnSystemFinish, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnNiagaraSystemFinished(UNiagaraComponent* FinishedComponent)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Niagara.NiagaraActor:OnNiagaraSystemFinished", 8)
            UE_COPY_PROPERTY_CUSTOM(FinishedComponent, UNiagaraComponent*, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
