#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/NiagaraAnimNotifies/AnimNotifyState_TimedNiagaraEffect.hpp>

namespace WSDK
{
    class UMeshComponent;

    // Super Size: 0x60
    // Size: 0xB0 (unaligned: 0xB0, alignment: 0x8)
    class RC_UE4SS_SDK_API UAnimNotifyState_TimedNiagaraEffectAdvanced : public WSDK::UAnimNotifyState_TimedNiagaraEffect
    {
    public:
        // Properties.
        uint8 padding_1[0x50]{}; // 0x60

        // Functions.
        float GetNotifyProgress(UMeshComponent* MeshComp)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/NiagaraAnimNotifies.AnimNotifyState_TimedNiagaraEffectAdvanced:GetNotifyProgress", 12)
            UE_COPY_PROPERTY_CUSTOM(MeshComp, UMeshComponent*, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x8)
        }
    };


}
