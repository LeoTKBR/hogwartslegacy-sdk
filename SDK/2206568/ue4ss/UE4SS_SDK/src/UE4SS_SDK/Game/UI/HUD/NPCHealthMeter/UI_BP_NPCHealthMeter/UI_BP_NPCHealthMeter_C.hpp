#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Phoenix/EUIHealthBarType.hpp>
#include <UE4SS_SDK/Script/Phoenix/HUDElementGroup.hpp>
#include <UE4SS_SDK/Script/SlateCore/Geometry.hpp>

namespace WSDK
{
    class AActor;
    class UBorder;
    class UCanvasPanel;
    class UCreatureState;
    class UCreature_NurtureComponent;
    class UImage;
    class UInvalidationBox;
    class UObject;
    class UPhoenixImage;
    class UPhoenixTextBlock;
    class UProgressBar;
    class UUI_BP_CreatureStatusSummary_C;
    class UVerticalBox;
    class UWidgetAnimation;

    // Super Size: 0x2E8
    // Size: 0x410 (unaligned: 0x40B, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_BP_NPCHealthMeter_C : public WSDK::UHUDElementGroup
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x2E8
        UWidgetAnimation* FadeOut{}; // 0x2F0
        UWidgetAnimation* DeathFadeOut{}; // 0x2F8
        UWidgetAnimation* OffsetHealthbarReset{}; // 0x300
        UWidgetAnimation* OffsetHealthbar{}; // 0x308
        UWidgetAnimation* FadeIn{}; // 0x310
        UImage* Albino{}; // 0x318
        UPhoenixImage* Bg{}; // 0x320
        UImage* CreatureGender{}; // 0x328
        UUI_BP_CreatureStatusSummary_C* CreatureStatus{}; // 0x330
        UProgressBar* DamageBar{}; // 0x338
        UInvalidationBox* InvalidationBoxNPCHealthMeter{}; // 0x340
        UPhoenixTextBlock* Level{}; // 0x348
        UImage* LevelBox{}; // 0x350
        UPhoenixImage* Poof1{}; // 0x358
        UPhoenixImage* Poof2{}; // 0x360
        UPhoenixImage* Poof3{}; // 0x368
        UPhoenixImage* Poof4{}; // 0x370
        UPhoenixImage* Poof5{}; // 0x378
        UPhoenixImage* Poof6{}; // 0x380
        UPhoenixImage* Poof7{}; // 0x388
        UPhoenixImage* Poof8{}; // 0x390
        UPhoenixImage* Poof9{}; // 0x398
        UPhoenixImage* Spacer{}; // 0x3A0
        UImage* Swirls{}; // 0x3A8
        UImage* Swirls2{}; // 0x3B0
        UBorder* TargetCallout{}; // 0x3B8
        UVerticalBox* TargetCalloutVerticalBox{}; // 0x3C0
        UCanvasPanel* targetHealth{}; // 0x3C8
        UProgressBar* targetHealthBar{}; // 0x3D0
        UCanvasPanel* TargetLevel{}; // 0x3D8
        UPhoenixTextBlock* TargetName{}; // 0x3E0
        AActor* CurrentTargetActor{}; // 0x3E8
        bool PlayingDeathFadeOut{}; // 0x3F0
        uint8 padding_1[0x3]{}; // 0x3F1
        float FadeOutDelay{}; // 0x3F4
        bool ShouldShowHealth{}; // 0x3F8
        bool ShouldShowName{}; // 0x3F9
        uint8 padding_2[0x6]{}; // 0x3FA
        AActor* LastTargetActor{}; // 0x400
        bool DesiredFadeState{}; // 0x408
        bool CurrentFadeState{}; // 0x409
        bool FadeOutRequested{}; // 0x40A

        // Functions.
        void CheckForNewTarget()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/NPCHealthMeter/UI_BP_NPCHealthMeter.UI_BP_NPCHealthMeter_C:CheckForNewTarget", 0)
            UE_CALL_FUNCTION()
        }
        void PlayFadeAnimation(bool FadeIn)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/NPCHealthMeter/UI_BP_NPCHealthMeter.UI_BP_NPCHealthMeter_C:PlayFadeAnimation", 1)
            UE_COPY_PROPERTY_CUSTOM(FadeIn, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetLevelTextColor(float Level)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/NPCHealthMeter/UI_BP_NPCHealthMeter.UI_BP_NPCHealthMeter_C:SetLevelTextColor", 4)
            UE_COPY_PROPERTY_CUSTOM(Level, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void RemoveStealthDamageIndication()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/NPCHealthMeter/UI_BP_NPCHealthMeter.UI_BP_NPCHealthMeter_C:RemoveStealthDamageIndication", 0)
            UE_CALL_FUNCTION()
        }
        void UpdateStealthKillStatus(bool InStealthRange)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/NPCHealthMeter/UI_BP_NPCHealthMeter.UI_BP_NPCHealthMeter_C:UpdateStealthKillStatus", 1)
            UE_COPY_PROPERTY_CUSTOM(InStealthRange, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetHealthBarColor(EUIHealthBarType HealthBarType)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/NPCHealthMeter/UI_BP_NPCHealthMeter.UI_BP_NPCHealthMeter_C:SetHealthBarColor", 1)
            UE_COPY_PROPERTY_CUSTOM(HealthBarType, EUIHealthBarType, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetCurrentTargetActor(AActor* TargetActor, bool ShowName, bool ShowHealth)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/NPCHealthMeter/UI_BP_NPCHealthMeter.UI_BP_NPCHealthMeter_C:SetCurrentTargetActor", 10)
            UE_COPY_PROPERTY_CUSTOM(TargetActor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ShowName, bool, 0x8)
            UE_COPY_PROPERTY_CUSTOM(ShowHealth, bool, 0x9)
            UE_CALL_FUNCTION()
        }
        void HealthChanged(AActor* Target, float Health, bool Notsure)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/NPCHealthMeter/UI_BP_NPCHealthMeter.UI_BP_NPCHealthMeter_C:HealthChanged", 13)
            UE_COPY_PROPERTY_CUSTOM(Target, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Health, float, 0x8)
            UE_COPY_PROPERTY_CUSTOM(Notsure, bool, 0xC)
            UE_CALL_FUNCTION()
        }
        void CreatureInfo(AActor* InCreature)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/NPCHealthMeter/UI_BP_NPCHealthMeter.UI_BP_NPCHealthMeter_C:CreatureInfo", 8)
            UE_COPY_PROPERTY_CUSTOM(InCreature, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetupWildCreature(UCreature_NurtureComponent* NurtureComponent)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/NPCHealthMeter/UI_BP_NPCHealthMeter.UI_BP_NPCHealthMeter_C:SetupWildCreature", 8)
            UE_COPY_PROPERTY_CUSTOM(NurtureComponent, UCreature_NurtureComponent*, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetupTamedCreature(UCreatureState* CreatureState)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/NPCHealthMeter/UI_BP_NPCHealthMeter.UI_BP_NPCHealthMeter_C:SetupTamedCreature", 8)
            UE_COPY_PROPERTY_CUSTOM(CreatureState, UCreatureState*, 0x0)
            UE_CALL_FUNCTION()
        }
        void UpdateTarget(AActor* Target, bool ShowName, bool ShowHealthBar)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/NPCHealthMeter/UI_BP_NPCHealthMeter.UI_BP_NPCHealthMeter_C:UpdateTarget", 10)
            UE_COPY_PROPERTY_CUSTOM(Target, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ShowName, bool, 0x8)
            UE_COPY_PROPERTY_CUSTOM(ShowHealthBar, bool, 0x9)
            UE_CALL_FUNCTION()
        }
        void PreConstruct(bool IsDesignTime)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/NPCHealthMeter/UI_BP_NPCHealthMeter.UI_BP_NPCHealthMeter_C:PreConstruct", 1)
            UE_COPY_PROPERTY_CUSTOM(IsDesignTime, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/NPCHealthMeter/UI_BP_NPCHealthMeter.UI_BP_NPCHealthMeter_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void Tick(FGeometry MyGeometry, float InDeltaTime)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/NPCHealthMeter/UI_BP_NPCHealthMeter.UI_BP_NPCHealthMeter_C:Tick", 60)
            UE_COPY_PROPERTY_CUSTOM(InDeltaTime, float, 0x38)
            UE_CALL_FUNCTION()
        }
        void SetDummyHealthBarColor(UObject* Caller)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/NPCHealthMeter/UI_BP_NPCHealthMeter.UI_BP_NPCHealthMeter_C:SetDummyHealthBarColor", 8)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void RestoreEnemyHealthBarColor(UObject* Caller)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/NPCHealthMeter/UI_BP_NPCHealthMeter.UI_BP_NPCHealthMeter_C:RestoreEnemyHealthBarColor", 8)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void TargetAcquired(AActor* Target)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/NPCHealthMeter/UI_BP_NPCHealthMeter.UI_BP_NPCHealthMeter_C:TargetAcquired", 8)
            UE_COPY_PROPERTY_CUSTOM(Target, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void TargetLost()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/NPCHealthMeter/UI_BP_NPCHealthMeter.UI_BP_NPCHealthMeter_C:TargetLost", 0)
            UE_CALL_FUNCTION()
        }
        void CanStealthKill(UObject* Caller, int32 int)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/NPCHealthMeter/UI_BP_NPCHealthMeter.UI_BP_NPCHealthMeter_C:CanStealthKill", 12)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(int, int32, 0x8)
            UE_CALL_FUNCTION()
        }
        void WidgetAnimationEvt_DeathFadeOut_K2Node_WidgetAnimationEvent_0()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/NPCHealthMeter/UI_BP_NPCHealthMeter.UI_BP_NPCHealthMeter_C:WidgetAnimationEvt_DeathFadeOut_K2Node_WidgetAnimationEvent_0", 0)
            UE_CALL_FUNCTION()
        }
        void SetColorBlindMode(UObject* Caller, int32 int)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/NPCHealthMeter/UI_BP_NPCHealthMeter.UI_BP_NPCHealthMeter_C:SetColorBlindMode", 12)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(int, int32, 0x8)
            UE_CALL_FUNCTION()
        }
        void OnFadeOutComplete()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/NPCHealthMeter/UI_BP_NPCHealthMeter.UI_BP_NPCHealthMeter_C:On FadeOut Complete", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_UI_BP_NPCHealthMeter(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/NPCHealthMeter/UI_BP_NPCHealthMeter.UI_BP_NPCHealthMeter_C:ExecuteUbergraph_UI_BP_NPCHealthMeter", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
