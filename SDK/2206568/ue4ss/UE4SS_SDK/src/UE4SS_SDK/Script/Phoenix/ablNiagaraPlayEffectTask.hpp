#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AbleCore/AblAbilityTask.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class UNiagaraComponent;
    class UNiagaraSystem;

    // Super Size: 0x70
    // Size: 0xB0 (unaligned: 0xB0, alignment: 0x8)
    class RC_UE4SS_SDK_API UablNiagaraPlayEffectTask : public WSDK::UAblAbilityTask
    {
    public:
        // Properties.
        UNiagaraSystem* NiagaraVFX{}; // 0x70
        bool bAttachToWand{}; // 0x78
        bool bAttachToSocket{}; // 0x79
        uint8 padding_1[0x2]{}; // 0x7A
        FName BlackboardKeyName{}; // 0x7C
        bool bDestroyAtTaskEnd{}; // 0x84
        uint8 padding_2[0x3]{}; // 0x85
        float DestroyComponentDelay{}; // 0x88
        FName m_Socket{}; // 0x8C
        bool bUseSpawnRateMultiply{}; // 0x94
        uint8 padding_3[0x3]{}; // 0x95
        float SpawnRateMultiply{}; // 0x98
        uint8 padding_4[0x14]{}; // 0x9C

        // Functions.
        void DestroyNiagraEffects(UNiagaraComponent* InNiagaraComponent)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ablNiagaraPlayEffectTask:DestroyNiagraEffects", 8)
            UE_COPY_PROPERTY_CUSTOM(InNiagaraComponent, UNiagaraComponent*, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
