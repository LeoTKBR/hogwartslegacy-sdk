#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Phoenix/HUDElementGroup.hpp>

namespace WSDK
{
    class AActor;
    class UCanvasPanel;
    class UImage;
    class UInvalidationBox;
    class UPhoenixTextBlock;
    class UProgressBar;
    class UWidgetAnimation;

    // Super Size: 0x2E8
    // Size: 0x358 (unaligned: 0x351, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_BP_HUD_BossMeter_C : public WSDK::UHUDElementGroup
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x2E8
        UWidgetAnimation* ShowBossHealthMeter{}; // 0x2F0
        UImage* CreatureGender{}; // 0x2F8
        UCanvasPanel* HealthThresholds{}; // 0x300
        UImage* Image_194{}; // 0x308
        UInvalidationBox* InvalidationBoxBossMeter{}; // 0x310
        UPhoenixTextBlock* Level{}; // 0x318
        UCanvasPanel* targetHealth{}; // 0x320
        UProgressBar* targetHealthBar{}; // 0x328
        UCanvasPanel* TargetLevel{}; // 0x330
        UPhoenixTextBlock* TargetName{}; // 0x338
        bool HasBossTarget{}; // 0x340
        uint8 padding_1[0x7]{}; // 0x341
        AActor* TargetActor{}; // 0x348
        bool IsGendered{}; // 0x350

        // Functions.
        void UpdateCreatureInfo(AActor* InCreature)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/BossMeter/UI_BP_HUD_BossMeter.UI_BP_HUD_BossMeter_C:UpdateCreatureInfo", 8)
            UE_COPY_PROPERTY_CUSTOM(InCreature, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void HealthChanged(AActor* Target, float Health, bool Notsure)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/BossMeter/UI_BP_HUD_BossMeter.UI_BP_HUD_BossMeter_C:HealthChanged", 13)
            UE_COPY_PROPERTY_CUSTOM(Target, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Health, float, 0x8)
            UE_COPY_PROPERTY_CUSTOM(Notsure, bool, 0xC)
            UE_CALL_FUNCTION()
        }
        void SetCurrentTargetActor(AActor* TargetActor, bool ShowName, bool ShowHealth)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/BossMeter/UI_BP_HUD_BossMeter.UI_BP_HUD_BossMeter_C:SetCurrentTargetActor", 10)
            UE_COPY_PROPERTY_CUSTOM(TargetActor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ShowName, bool, 0x8)
            UE_COPY_PROPERTY_CUSTOM(ShowHealth, bool, 0x9)
            UE_CALL_FUNCTION()
        }
        void UpdateBossTarget(AActor* BossTarget, bool ShowBossName, bool ShowBossHealthBar)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/BossMeter/UI_BP_HUD_BossMeter.UI_BP_HUD_BossMeter_C:UpdateBossTarget", 10)
            UE_COPY_PROPERTY_CUSTOM(BossTarget, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ShowBossName, bool, 0x8)
            UE_COPY_PROPERTY_CUSTOM(ShowBossHealthBar, bool, 0x9)
            UE_CALL_FUNCTION()
        }
        void BossHealthChanged(AActor* BossTarget)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/BossMeter/UI_BP_HUD_BossMeter.UI_BP_HUD_BossMeter_C:BossHealthChanged", 8)
            UE_COPY_PROPERTY_CUSTOM(BossTarget, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void TargetAcquired(AActor* Target)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/BossMeter/UI_BP_HUD_BossMeter.UI_BP_HUD_BossMeter_C:TargetAcquired", 8)
            UE_COPY_PROPERTY_CUSTOM(Target, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void TargetLost()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/BossMeter/UI_BP_HUD_BossMeter.UI_BP_HUD_BossMeter_C:TargetLost", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_UI_BP_HUD_BossMeter(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/BossMeter/UI_BP_HUD_BossMeter.UI_BP_HUD_BossMeter_C:ExecuteUbergraph_UI_BP_HUD_BossMeter", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
