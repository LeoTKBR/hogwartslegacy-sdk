#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Engine/TimerHandle.hpp>
#include <UE4SS_SDK/Script/Phoenix/HUDElementGroup.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class UImage;
    class UPhoenixTextBlock;
    class UWidgetAnimation;

    // Super Size: 0x2E8
    // Size: 0x348 (unaligned: 0x341, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_BP_OutOfAreaNotification_C : public WSDK::UHUDElementGroup
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x2E8
        UWidgetAnimation* PulseCountdownText{}; // 0x2F0
        UWidgetAnimation* hideNotification{}; // 0x2F8
        UWidgetAnimation* PulseText{}; // 0x300
        UWidgetAnimation* ShowNotification{}; // 0x308
        UPhoenixTextBlock* countdown{}; // 0x310
        UPhoenixTextBlock* notificationMessage{}; // 0x318
        UImage* redScrim{}; // 0x320
        bool isReadyForCountdown{}; // 0x328
        bool HasCountdownStarted{}; // 0x329
        uint8 padding_1[0x2]{}; // 0x32A
        int32 CountTime{}; // 0x32C
        int32 currentCountTime{}; // 0x330
        uint8 padding_2[0x4]{}; // 0x334
        FTimerHandle CountdownTimer{}; // 0x338
        bool DesiredActiveState{}; // 0x340

        // Functions.
        void StopNotification()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/UI_BP_OutOfAreaNotification.UI_BP_OutOfAreaNotification_C:StopNotification", 0)
            UE_CALL_FUNCTION()
        }
        void UpdateNotificationTime(float NewTime)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/UI_BP_OutOfAreaNotification.UI_BP_OutOfAreaNotification_C:UpdateNotificationTime", 4)
            UE_COPY_PROPERTY_CUSTOM(NewTime, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void StartNotification(FString& ErrorMessage, float CountdownTime)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/UI_BP_OutOfAreaNotification.UI_BP_OutOfAreaNotification_C:StartNotification", 20)
            UE_COPY_PROPERTY_CUSTOM(ErrorMessage, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(CountdownTime, float, 0x10)
            UE_CALL_FUNCTION()
        }
        void WidgetAnimationEvt_showNotification_K2Node_WidgetAnimationEvent_0()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/UI_BP_OutOfAreaNotification.UI_BP_OutOfAreaNotification_C:WidgetAnimationEvt_showNotification_K2Node_WidgetAnimationEvent_0", 0)
            UE_CALL_FUNCTION()
        }
        void Destruct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/UI_BP_OutOfAreaNotification.UI_BP_OutOfAreaNotification_C:Destruct", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_UI_BP_OutOfAreaNotification(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/UI_BP_OutOfAreaNotification.UI_BP_OutOfAreaNotification_C:ExecuteUbergraph_UI_BP_OutOfAreaNotification", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
