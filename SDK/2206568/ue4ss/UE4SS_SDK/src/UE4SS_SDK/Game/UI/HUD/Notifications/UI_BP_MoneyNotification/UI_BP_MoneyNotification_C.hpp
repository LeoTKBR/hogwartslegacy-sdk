#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Engine/TimerHandle.hpp>
#include <UE4SS_SDK/Script/UMG/UserWidget.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>

namespace WSDK
{
    class UUI_BP_MoneyBar_C;
    class UWidgetAnimation;

    // Super Size: 0x268
    // Size: 0x2C0 (unaligned: 0x2C0, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_BP_MoneyNotification_C : public WSDK::UUserWidget
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x268
        UWidgetAnimation* AnimateOut{}; // 0x270
        UWidgetAnimation* AnimateIn{}; // 0x278
        UUI_BP_MoneyBar_C* UI_BP_MoneyBar{}; // 0x280
        float Duration{}; // 0x288
        uint8 padding_1[0x4]{}; // 0x28C
        FTimerHandle DurationHandle{}; // 0x290
        int32 CurrentAmount{}; // 0x298
        uint8 padding_2[0x4]{}; // 0x29C
        FMulticastScriptDelegate NotificationComplete{}; // 0x2A0
        FMulticastScriptDelegate AnimatingOut{}; // 0x2B0

        // Functions.
        void Increment(int32 AddVal, bool& Success)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/Notifications/UI_BP_MoneyNotification.UI_BP_MoneyNotification_C:Increment", 5)
            UE_COPY_PROPERTY_CUSTOM(AddVal, int32, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Success, bool, 0x4)
        }
        void Show(int32 Amount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/Notifications/UI_BP_MoneyNotification.UI_BP_MoneyNotification_C:Show", 4)
            UE_COPY_PROPERTY_CUSTOM(Amount, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void WidgetAnimationEvt_AnimateIn_K2Node_WidgetAnimationEvent_0()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/Notifications/UI_BP_MoneyNotification.UI_BP_MoneyNotification_C:WidgetAnimationEvt_AnimateIn_K2Node_WidgetAnimationEvent_0", 0)
            UE_CALL_FUNCTION()
        }
        void WidgetAnimationEvt_AnimateOut_K2Node_WidgetAnimationEvent_1()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/Notifications/UI_BP_MoneyNotification.UI_BP_MoneyNotification_C:WidgetAnimationEvt_AnimateOut_K2Node_WidgetAnimationEvent_1", 0)
            UE_CALL_FUNCTION()
        }
        void DurationComplete()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/Notifications/UI_BP_MoneyNotification.UI_BP_MoneyNotification_C:DurationComplete", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_UI_BP_MoneyNotification(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/Notifications/UI_BP_MoneyNotification.UI_BP_MoneyNotification_C:ExecuteUbergraph_UI_BP_MoneyNotification", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void AnimatingOut__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/Notifications/UI_BP_MoneyNotification.UI_BP_MoneyNotification_C:AnimatingOut__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void NotificationComplete__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/Notifications/UI_BP_MoneyNotification.UI_BP_MoneyNotification_C:NotificationComplete__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
    };


}
