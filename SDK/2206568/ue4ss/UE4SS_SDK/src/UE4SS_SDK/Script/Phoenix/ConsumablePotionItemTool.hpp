#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/InventoryItemTool.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class APotionBottlePhysics;
    class UNiagaraComponent;
    class UNiagaraSystem;
    class UParticleSystem;
    class UStaticMeshComponent;

    // Super Size: 0x430
    // Size: 0x488 (unaligned: 0x488, alignment: 0x8)
    class RC_UE4SS_SDK_API AConsumablePotionItemTool : public WSDK::AInventoryItemTool
    {
    public:
        // Properties.
        UStaticMeshComponent* PotionMesh{}; // 0x430
        UNiagaraComponent* LiquidParticleSystem{}; // 0x438
        float LiquidDrainTime{}; // 0x440
        uint8 padding_1[0x4]{}; // 0x444
        UParticleSystem* PotionConsumeVFX{}; // 0x448
        UNiagaraSystem* NiagaraPotionConsumeVFX{}; // 0x450
        FName VFXBoneAttachmentName{}; // 0x458
        UNiagaraComponent* PotionConsumeNiagaraComponent{}; // 0x460
        TSubclassOf<APotionBottlePhysics> PotionBottlePhysicsClass{}; // 0x468
        uint8 padding_2[0x18]{}; // 0x470

        // Functions.
        void ThrowPotionBottleTimerExpired()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ConsumablePotionItemTool:ThrowPotionBottleTimerExpired", 0)
            UE_CALL_FUNCTION()
        }
        void ThrowPotionBottle()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ConsumablePotionItemTool:ThrowPotionBottle", 0)
            UE_CALL_FUNCTION()
        }
        void DrinkPotion()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ConsumablePotionItemTool:DrinkPotion", 0)
            UE_CALL_FUNCTION()
        }
    };


}
