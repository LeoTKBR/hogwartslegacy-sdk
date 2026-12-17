#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Engine/TimerHandle.hpp>
#include <UE4SS_SDK/Script/Phoenix/QuickHealthActions.hpp>
#include <UE4SS_SDK/Script/SlateCore/SlateColor.hpp>

namespace WSDK
{
    class UCanvasPanel;
    class UCurveFloat;
    class UImage;
    class UObject;
    class UPhoenixTextBlock;
    class UProgressBar;
    class USizeBox;
    class UUI_BP_HealthIncrease_C;
    class UWidgetAnimation;

    // Super Size: 0x300
    // Size: 0x430 (unaligned: 0x42C, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_BP_QuickHealthActions_C : public WSDK::UQuickHealthActions
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x300
        UWidgetAnimation* LowHealthIntro{}; // 0x308
        UWidgetAnimation* PotionAlert{}; // 0x310
        UWidgetAnimation* LowHealthEnd{}; // 0x318
        UWidgetAnimation* LowHealth{}; // 0x320
        UWidgetAnimation* FullHealth{}; // 0x328
        UWidgetAnimation* HighlightMeter{}; // 0x330
        UWidgetAnimation* LevelUpArrows{}; // 0x338
        UWidgetAnimation* HealthItemFullyRecharged{}; // 0x340
        UImage* Glow{}; // 0x348
        UImage* HealthAlertGlow{}; // 0x350
        UProgressBar* HealthAlertPulse{}; // 0x358
        UUI_BP_HealthIncrease_C* HealthIncreaseTag{}; // 0x360
        USizeBox* healthMeterBack{}; // 0x368
        UImage* Image_98{}; // 0x370
        UCanvasPanel* LowHealthAlert{}; // 0x378
        UProgressBar* newHealthBar{}; // 0x380
        UImage* PotionFresnal{}; // 0x388
        UCanvasPanel* PotionHighlight{}; // 0x390
        UPhoenixTextBlock* quickActionCount{}; // 0x398
        FSlateColor Color_None{}; // 0x3A0
        FSlateColor Color_Positive{}; // 0x3C8
        FTimerHandle HealthCooldownTimer{}; // 0x3F0
        UCurveFloat* CriticalHealth{}; // 0x3F8
        float HealthMax{}; // 0x400
        float HealthPercent{}; // 0x404
        bool IsLowHealth{}; // 0x408
        uint8 padding_1[0x3]{}; // 0x409
        int32 PotionCount{}; // 0x40C
        bool WasCritical{}; // 0x410
        uint8 padding_2[0x3]{}; // 0x411
        FLinearColor HealthBarColor{}; // 0x414
        bool HasPotion{}; // 0x424
        uint8 padding_3[0x3]{}; // 0x425
        float LowHealthPlayAnimationThreshold{}; // 0x428

        // Functions.
        void CheckCriticalHealth()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/QuickAction/UI_BP_QuickHealthActions.UI_BP_QuickHealthActions_C:CheckCriticalHealth", 0)
            UE_CALL_FUNCTION()
        }
        void SetLowHealthWarning(float HealthMax, float HealthPercent)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/QuickAction/UI_BP_QuickHealthActions.UI_BP_QuickHealthActions_C:SetLowHealthWarning", 8)
            UE_COPY_PROPERTY_CUSTOM(HealthMax, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(HealthPercent, float, 0x4)
            UE_CALL_FUNCTION()
        }
        void ShowLevelUpAnimation(int32 NewHealthDelta)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/QuickAction/UI_BP_QuickHealthActions.UI_BP_QuickHealthActions_C:ShowLevelUpAnimation", 4)
            UE_COPY_PROPERTY_CUSTOM(NewHealthDelta, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnSetMaxHealth(float NewHealthSize)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/QuickAction/UI_BP_QuickHealthActions.UI_BP_QuickHealthActions_C:OnSetMaxHealth", 4)
            UE_COPY_PROPERTY_CUSTOM(NewHealthSize, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void UpdateHealthBar(float NewPct)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/QuickAction/UI_BP_QuickHealthActions.UI_BP_QuickHealthActions_C:UpdateHealthBar", 4)
            UE_COPY_PROPERTY_CUSTOM(NewPct, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void TutorialSaysStopHealthHighlight(UObject* Caller)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/QuickAction/UI_BP_QuickHealthActions.UI_BP_QuickHealthActions_C:TutorialSaysStopHealthHighlight", 8)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void TutorialSaysStartHealthHighlight(UObject* Caller)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/QuickAction/UI_BP_QuickHealthActions.UI_BP_QuickHealthActions_C:TutorialSaysStartHealthHighlight", 8)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnInitialized()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/QuickAction/UI_BP_QuickHealthActions.UI_BP_QuickHealthActions_C:OnInitialized", 0)
            UE_CALL_FUNCTION()
        }
        void LowHealthLoop()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/QuickAction/UI_BP_QuickHealthActions.UI_BP_QuickHealthActions_C:LowHealthLoop", 0)
            UE_CALL_FUNCTION()
        }
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/QuickAction/UI_BP_QuickHealthActions.UI_BP_QuickHealthActions_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void OnLowHealth()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/QuickAction/UI_BP_QuickHealthActions.UI_BP_QuickHealthActions_C:OnLowHealth", 0)
            UE_CALL_FUNCTION()
        }
        void DisplayItemCount(int32 Count)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/QuickAction/UI_BP_QuickHealthActions.UI_BP_QuickHealthActions_C:DisplayItemCount", 4)
            UE_COPY_PROPERTY_CUSTOM(Count, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_UI_BP_QuickHealthActions(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/QuickAction/UI_BP_QuickHealthActions.UI_BP_QuickHealthActions_C:ExecuteUbergraph_UI_BP_QuickHealthActions", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
