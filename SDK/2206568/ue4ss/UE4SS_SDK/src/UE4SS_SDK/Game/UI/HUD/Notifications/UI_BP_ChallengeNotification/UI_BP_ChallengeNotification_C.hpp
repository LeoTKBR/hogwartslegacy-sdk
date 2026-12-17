#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Engine/TimerHandle.hpp>
#include <UE4SS_SDK/Script/Phoenix/NotificationWidget.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class UImage;
    class UObject;
    class UPhoenixTextBlock;
    class UTexture2D;
    class UWidgetAnimation;

    // Super Size: 0x2B0
    // Size: 0x2F8 (unaligned: 0x2F8, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_BP_ChallengeNotification_C : public WSDK::UNotificationWidget
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x2B0
        UWidgetAnimation* NotificationIN{}; // 0x2B8
        UWidgetAnimation* NotificationOUT{}; // 0x2C0
        UImage* challengeIcon{}; // 0x2C8
        UPhoenixTextBlock* CurrentCount{}; // 0x2D0
        UPhoenixTextBlock* MaxCount{}; // 0x2D8
        FMulticastScriptDelegate OutAnimationStarted{}; // 0x2E0
        FTimerHandle LifetimeHandle{}; // 0x2F0

        // Functions.
        void IncrementNotification(int32 NewCount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/Notifications/UI_BP_ChallengeNotification.UI_BP_ChallengeNotification_C:IncrementNotification", 4)
            UE_COPY_PROPERTY_CUSTOM(NewCount, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetNotificationData(FName ChallengeID, FName Category, int32 CurrentCount, int32 MaxCount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/Notifications/UI_BP_ChallengeNotification.UI_BP_ChallengeNotification_C:SetNotificationData", 24)
            UE_COPY_PROPERTY_CUSTOM(ChallengeID, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Category, FName, 0x8)
            UE_COPY_PROPERTY_CUSTOM(CurrentCount, int32, 0x10)
            UE_COPY_PROPERTY_CUSTOM(MaxCount, int32, 0x14)
            UE_CALL_FUNCTION()
        }
        void ClearKnowledgeFlag()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/Notifications/UI_BP_ChallengeNotification.UI_BP_ChallengeNotification_C:ClearKnowledgeFlag", 0)
            UE_CALL_FUNCTION()
        }
        void WidgetAnimationEvt_NotificationIN_K2Node_WidgetAnimationEvent_0()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/Notifications/UI_BP_ChallengeNotification.UI_BP_ChallengeNotification_C:WidgetAnimationEvt_NotificationIN_K2Node_WidgetAnimationEvent_0", 0)
            UE_CALL_FUNCTION()
        }
        void WidgetAnimationEvt_NotificationIN_K2Node_WidgetAnimationEvent_1()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/Notifications/UI_BP_ChallengeNotification.UI_BP_ChallengeNotification_C:WidgetAnimationEvt_NotificationIN_K2Node_WidgetAnimationEvent_1", 0)
            UE_CALL_FUNCTION()
        }
        void ShowNotification()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/Notifications/UI_BP_ChallengeNotification.UI_BP_ChallengeNotification_C:ShowNotification", 0)
            UE_CALL_FUNCTION()
        }
        void WidgetAnimationEvt_NotificationOUT_K2Node_WidgetAnimationEvent_2()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/Notifications/UI_BP_ChallengeNotification.UI_BP_ChallengeNotification_C:WidgetAnimationEvt_NotificationOUT_K2Node_WidgetAnimationEvent_2", 0)
            UE_CALL_FUNCTION()
        }
        void ChallengeNotificationIconLoaded(UTexture2D* LoadedTexture, UObject* CallbackParam)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/Notifications/UI_BP_ChallengeNotification.UI_BP_ChallengeNotification_C:ChallengeNotificationIconLoaded", 16)
            UE_COPY_PROPERTY_CUSTOM(LoadedTexture, UTexture2D*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(CallbackParam, UObject*, 0x8)
            UE_CALL_FUNCTION()
        }
        void LifetimeComplete()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/Notifications/UI_BP_ChallengeNotification.UI_BP_ChallengeNotification_C:LifetimeComplete", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_UI_BP_ChallengeNotification(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/Notifications/UI_BP_ChallengeNotification.UI_BP_ChallengeNotification_C:ExecuteUbergraph_UI_BP_ChallengeNotification", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void OutAnimationStarted__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/Notifications/UI_BP_ChallengeNotification.UI_BP_ChallengeNotification_C:OutAnimationStarted__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
    };


}
