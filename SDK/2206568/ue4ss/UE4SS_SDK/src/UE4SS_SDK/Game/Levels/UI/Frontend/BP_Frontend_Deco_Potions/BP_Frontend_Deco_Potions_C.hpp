#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>
#include <UE4SS_SDK/Script/Engine/EEndPlayReason.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class UAnimatedLightComponent;
    class UNiagaraComponent;
    class UPointLightComponent;
    class USceneComponent;
    class UStaticMeshComponent;

    // Super Size: 0x248
    // Size: 0x2E8 (unaligned: 0x2E8, alignment: 0x8)
    class RC_UE4SS_SDK_API ABP_Frontend_Deco_Potions_C : public WSDK::AActor
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x248
        UPointLightComponent* PointLight{}; // 0x250
        UAnimatedLightComponent* AnimatedLight{}; // 0x258
        UNiagaraComponent* NiagaraFire_Brazier_Med_Sml{}; // 0x260
        UStaticMeshComponent* SM_CastleDun_Kitchen_Ladle_B{}; // 0x268
        UStaticMeshComponent* SM_HM_Brazier_Bowl{}; // 0x270
        UStaticMeshComponent* SM_HM_Cauldron_Cauldron_J{}; // 0x278
        USceneComponent* Cauldron_Interact{}; // 0x280
        UStaticMeshComponent* SM_HM_PotionBottle5{}; // 0x288
        UStaticMeshComponent* SM_HM_PotionBottle4{}; // 0x290
        UStaticMeshComponent* SM_HM_PotionBottle3{}; // 0x298
        UStaticMeshComponent* SM_HM_PotionBottle2{}; // 0x2A0
        UStaticMeshComponent* SM_HM_Stacking_Cauldron_C1{}; // 0x2A8
        UStaticMeshComponent* SM_HM_Stacking_Cauldron_D3{}; // 0x2B0
        UStaticMeshComponent* SM_HM_Stacking_Cauldron_C{}; // 0x2B8
        UStaticMeshComponent* SM_HM_Stacking_Cauldron_D2{}; // 0x2C0
        UStaticMeshComponent* SM_HM_Stacking_Cauldron_D1{}; // 0x2C8
        UStaticMeshComponent* SM_HM_Stacking_Cauldron_B{}; // 0x2D0
        UStaticMeshComponent* SM_HM_Stacking_Cauldron_D{}; // 0x2D8
        USceneComponent* DefaultSceneRoot{}; // 0x2E0

        // Functions.
        void ReceiveBeginPlay()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Levels/UI/Frontend/BP_Frontend_Deco_Potions.BP_Frontend_Deco_Potions_C:ReceiveBeginPlay", 0)
            UE_CALL_FUNCTION()
        }
        void ReceiveEndPlay(TEnumAsByte<EEndPlayReason::Type> EndPlayReason)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Levels/UI/Frontend/BP_Frontend_Deco_Potions.BP_Frontend_Deco_Potions_C:ReceiveEndPlay", 1)
            UE_COPY_PROPERTY_CUSTOM(EndPlayReason, TEnumAsByte<EEndPlayReason::Type>, 0x0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_BP_Frontend_Deco_Potions(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Levels/UI/Frontend/BP_Frontend_Deco_Potions.BP_Frontend_Deco_Potions_C:ExecuteUbergraph_BP_Frontend_Deco_Potions", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
