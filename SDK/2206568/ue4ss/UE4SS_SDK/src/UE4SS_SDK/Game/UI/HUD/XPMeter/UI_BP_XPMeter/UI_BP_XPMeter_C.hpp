#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Engine/TimerHandle.hpp>
#include <UE4SS_SDK/Script/Hermes/HermesBPDelegateHandle.hpp>
#include <UE4SS_SDK/Script/Phoenix/ExperienceChange.hpp>
#include <UE4SS_SDK/Script/Phoenix/XPMeterBase.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class UBorder;
    class UCanvasPanel;
    class UHorizontalBox;
    class UImage;
    class UInvalidationBox;
    class UObject;
    class UPhoenixTextBlock;
    class UUI_BP_HealthIncrease_C;
    class UWidgetAnimation;

    // Super Size: 0x310
    // Size: 0x3F0 (unaligned: 0x3EE, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_BP_XPMeter_C : public WSDK::UXPMeterBase
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x310
        UWidgetAnimation* hideTextBackgroundAnim{}; // 0x318
        UWidgetAnimation* HideLevelUpText{}; // 0x320
        UWidgetAnimation* showTextBackgroundAnim{}; // 0x328
        UWidgetAnimation* highlight{}; // 0x330
        UWidgetAnimation* showXPCrest{}; // 0x338
        UWidgetAnimation* FadeOut{}; // 0x340
        UWidgetAnimation* HideXPText{}; // 0x348
        UWidgetAnimation* ShowXPText{}; // 0x350
        UWidgetAnimation* showLevelUpText{}; // 0x358
        UWidgetAnimation* showLevelUpBanner{}; // 0x360
        UUI_BP_HealthIncrease_C* HealthIncreaseTag{}; // 0x368
        UImage* HouseCrest{}; // 0x370
        UInvalidationBox* InvalidationBox_XPMeter{}; // 0x378
        UCanvasPanel* levelUpRoot{}; // 0x380
        UPhoenixTextBlock* LevelUpText{}; // 0x388
        UPhoenixTextBlock* PlayerLevel{}; // 0x390
        UBorder* textBorder{}; // 0x398
        UImage* XPFill_Image{}; // 0x3A0
        UHorizontalBox* XPHorizontalBox{}; // 0x3A8
        UPhoenixTextBlock* XPtext{}; // 0x3B0
        FHermesBPDelegateHandle TutorialCloseXPMeterEventHandle{}; // 0x3B8
        FHermesBPDelegateHandle TutorialHighlightXPMeterEventHandle{}; // 0x3C8
        FTimerHandle NotificationTimerHandle{}; // 0x3D8
        float NotifcationDelay{}; // 0x3E0
        bool ActiveNotificationStackable{}; // 0x3E4
        uint8 padding_1[0x3]{}; // 0x3E5
        float FillDuration{}; // 0x3E8
        bool LevelUpAnimComplete{}; // 0x3EC
        bool PostFillDelayCompleted{}; // 0x3ED

        // Functions.
        void SequenceEvent__ENTRYPOINTUI_BP_XPMeter_0()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/XPMeter/UI_BP_XPMeter.UI_BP_XPMeter_C:SequenceEvent__ENTRYPOINTUI_BP_XPMeter_0", 0)
            UE_CALL_FUNCTION()
        }
        void SetPlayerLevelText(int32 Level)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/XPMeter/UI_BP_XPMeter.UI_BP_XPMeter_C:SetPlayerLevelText", 4)
            UE_COPY_PROPERTY_CUSTOM(Level, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void HideTextBackground()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/XPMeter/UI_BP_XPMeter.UI_BP_XPMeter_C:HideTextBackground", 0)
            UE_CALL_FUNCTION()
        }
        void ShowTextBackground()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/XPMeter/UI_BP_XPMeter.UI_BP_XPMeter_C:ShowTextBackground", 0)
            UE_CALL_FUNCTION()
        }
        void ContinueCleanUp()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/XPMeter/UI_BP_XPMeter.UI_BP_XPMeter_C:ContinueCleanUp", 0)
            UE_CALL_FUNCTION()
        }
        void TryIncrementActiveNotification(FExperienceChange XPChangeData, bool& Success)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/XPMeter/UI_BP_XPMeter.UI_BP_XPMeter_C:TryIncrementActiveNotification", 33)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, XPChangeData.ExperiencePoints, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, XPChangeData.ExperienceLevelStartPoints, 0x0, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, XPChangeData.ExperienceLevelEndPoints, 0x0, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, XPChangeData.ExperienceLevel, 0x0, 0xC)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, XPChangeData.ExperienceLevelChanged, 0x0, 0x10)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, XPChangeData.PreviousExperiencePoints, 0x0, 0x14)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, XPChangeData.PreviousExperienceLevelStartPoint, 0x0, 0x18)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, XPChangeData.PreviousExperienceLevelEndPoints, 0x0, 0x1C)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Success, bool, 0x20)
        }
        void CleanUpLevelUpNotification()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/XPMeter/UI_BP_XPMeter.UI_BP_XPMeter_C:CleanUpLevelUpNotification", 0)
            UE_CALL_FUNCTION()
        }
        void GetHouseAssets(FString& CrestID, FLinearColor& EffectColor)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/XPMeter/UI_BP_XPMeter.UI_BP_XPMeter_C:GetHouseAssets", 32)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(CrestID, FString, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(EffectColor, FLinearColor, 0x10)
        }
        void QueueXPGainedNotification(FExperienceChange Data)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/XPMeter/UI_BP_XPMeter.UI_BP_XPMeter_C:QueueXPGainedNotification", 32)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, Data.ExperiencePoints, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, Data.ExperienceLevelStartPoints, 0x0, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, Data.ExperienceLevelEndPoints, 0x0, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, Data.ExperienceLevel, 0x0, 0xC)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, Data.ExperienceLevelChanged, 0x0, 0x10)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, Data.PreviousExperiencePoints, 0x0, 0x14)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, Data.PreviousExperienceLevelStartPoint, 0x0, 0x18)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, Data.PreviousExperienceLevelEndPoints, 0x0, 0x1C)
            UE_CALL_FUNCTION()
        }
        void ShowLevelUpText(bool AwardTalentPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/XPMeter/UI_BP_XPMeter.UI_BP_XPMeter_C:Show Level Up Text", 1)
            UE_COPY_PROPERTY_CUSTOM(AwardTalentPoint, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void ShowXPGain()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/XPMeter/UI_BP_XPMeter.UI_BP_XPMeter_C:ShowXPGain", 0)
            UE_CALL_FUNCTION()
        }
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/XPMeter/UI_BP_XPMeter.UI_BP_XPMeter_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void OnExpNotificationApproved(UObject* Caller)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/XPMeter/UI_BP_XPMeter.UI_BP_XPMeter_C:OnExpNotificationApproved", 8)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void WidgetAnimationEvt_FadeOut_K2Node_WidgetAnimationEvent_4()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/XPMeter/UI_BP_XPMeter.UI_BP_XPMeter_C:WidgetAnimationEvt_FadeOut_K2Node_WidgetAnimationEvent_4", 0)
            UE_CALL_FUNCTION()
        }
        void TutorialSaysCloseXPMeter(UObject* Caller)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/XPMeter/UI_BP_XPMeter.UI_BP_XPMeter_C:TutorialSaysCloseXPMeter", 8)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void TutorialSaysHighlightXPMeter(UObject* Caller)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/XPMeter/UI_BP_XPMeter.UI_BP_XPMeter_C:TutorialSaysHighlightXPMeter", 8)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnXPAdded(float FillPct)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/XPMeter/UI_BP_XPMeter.UI_BP_XPMeter_C:OnXPAdded", 4)
            UE_COPY_PROPERTY_CUSTOM(FillPct, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnXPFillWrap()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/XPMeter/UI_BP_XPMeter.UI_BP_XPMeter_C:OnXPFillWrap", 0)
            UE_CALL_FUNCTION()
        }
        void OnFinishAddingXP()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/XPMeter/UI_BP_XPMeter.UI_BP_XPMeter_C:OnFinishAddingXP", 0)
            UE_CALL_FUNCTION()
        }
        void WidgetAnimationEvt_showXPCrest_K2Node_WidgetAnimationEvent_0()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/XPMeter/UI_BP_XPMeter.UI_BP_XPMeter_C:WidgetAnimationEvt_showXPCrest_K2Node_WidgetAnimationEvent_0", 0)
            UE_CALL_FUNCTION()
        }
        void PostFillDelayComplete()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/XPMeter/UI_BP_XPMeter.UI_BP_XPMeter_C:PostFillDelayComplete", 0)
            UE_CALL_FUNCTION()
        }
        void WidgetAnimationEvt_showLevelUpText_K2Node_WidgetAnimationEvent_1()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/XPMeter/UI_BP_XPMeter.UI_BP_XPMeter_C:WidgetAnimationEvt_showLevelUpText_K2Node_WidgetAnimationEvent_1", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_UI_BP_XPMeter(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/XPMeter/UI_BP_XPMeter.UI_BP_XPMeter_C:ExecuteUbergraph_UI_BP_XPMeter", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
