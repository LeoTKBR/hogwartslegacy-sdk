#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Phoenix/ChallengeNotificationData.hpp>
#include <UE4SS_SDK/Script/Phoenix/HUDElementGroup.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class UImage;
    class UObject;
    class UPhoenixTextBlock;
    class UTexture2D;
    class UWidgetAnimation;

    // Super Size: 0x2E8
    // Size: 0x348 (unaligned: 0x348, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_BP_ChallengeComplete_C : public WSDK::UHUDElementGroup
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x2E8
        UWidgetAnimation* HideChallengeUnlock_Anim{}; // 0x2F0
        UWidgetAnimation* ShowChallengeUnlock_Anim{}; // 0x2F8
        UImage* challengeIcon{}; // 0x300
        UPhoenixTextBlock* CompleteMissionName{}; // 0x308
        UImage* pulseCloud{}; // 0x310
        UImage* pulseRing{}; // 0x318
        UImage* shieldCloud{}; // 0x320
        UImage* shieldSparks_1{}; // 0x328
        float Duration{}; // 0x330
        uint8 padding_1[0x4]{}; // 0x334
        TArray<FChallengeNotificationData> NotificationData{}; // 0x338

        // Functions.
        void SequenceEvent__ENTRYPOINTUI_BP_ChallengeComplete_2()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/SpecialNotification/UI_BP_ChallengeComplete.UI_BP_ChallengeComplete_C:SequenceEvent__ENTRYPOINTUI_BP_ChallengeComplete_2", 0)
            UE_CALL_FUNCTION()
        }
        void SequenceEvent__ENTRYPOINTUI_BP_ChallengeComplete_1()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/SpecialNotification/UI_BP_ChallengeComplete.UI_BP_ChallengeComplete_C:SequenceEvent__ENTRYPOINTUI_BP_ChallengeComplete_1", 0)
            UE_CALL_FUNCTION()
        }
        void SequenceEvent__ENTRYPOINTUI_BP_ChallengeComplete_0()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/SpecialNotification/UI_BP_ChallengeComplete.UI_BP_ChallengeComplete_C:SequenceEvent__ENTRYPOINTUI_BP_ChallengeComplete_0", 0)
            UE_CALL_FUNCTION()
        }
        void SetChallengeDisplayText(FName ChallengeID, int32 TotalRequired)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/SpecialNotification/UI_BP_ChallengeComplete.UI_BP_ChallengeComplete_C:SetChallengeDisplayText", 12)
            UE_COPY_PROPERTY_CUSTOM(ChallengeID, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(TotalRequired, int32, 0x8)
            UE_CALL_FUNCTION()
        }
        void ClearNotification()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/SpecialNotification/UI_BP_ChallengeComplete.UI_BP_ChallengeComplete_C:ClearNotification", 0)
            UE_CALL_FUNCTION()
        }
        void PlayHideAnimation()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/SpecialNotification/UI_BP_ChallengeComplete.UI_BP_ChallengeComplete_C:PlayHideAnimation", 0)
            UE_CALL_FUNCTION()
        }
        void IntroAnimationStart()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/SpecialNotification/UI_BP_ChallengeComplete.UI_BP_ChallengeComplete_C:IntroAnimationStart", 0)
            UE_CALL_FUNCTION()
        }
        void IntroAnimationEnd()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/SpecialNotification/UI_BP_ChallengeComplete.UI_BP_ChallengeComplete_C:IntroAnimationEnd", 0)
            UE_CALL_FUNCTION()
        }
        void OutroAnimationEnded()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/SpecialNotification/UI_BP_ChallengeComplete.UI_BP_ChallengeComplete_C:OutroAnimationEnded", 0)
            UE_CALL_FUNCTION()
        }
        void RequestChallengeComplete(FName ChallengeID, FName ChallengeCategory, int32 CompletedTier, int32 TotalTiers, int32 TotalInstancesForLevel)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/SpecialNotification/UI_BP_ChallengeComplete.UI_BP_ChallengeComplete_C:RequestChallengeComplete", 28)
            UE_COPY_PROPERTY_CUSTOM(ChallengeID, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ChallengeCategory, FName, 0x8)
            UE_COPY_PROPERTY_CUSTOM(CompletedTier, int32, 0x10)
            UE_COPY_PROPERTY_CUSTOM(TotalTiers, int32, 0x14)
            UE_COPY_PROPERTY_CUSTOM(TotalInstancesForLevel, int32, 0x18)
            UE_CALL_FUNCTION()
        }
        void IconLoaded(UTexture2D* LoadedTexture, UObject* CallbackParam)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/SpecialNotification/UI_BP_ChallengeComplete.UI_BP_ChallengeComplete_C:IconLoaded", 16)
            UE_COPY_PROPERTY_CUSTOM(LoadedTexture, UTexture2D*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(CallbackParam, UObject*, 0x8)
            UE_CALL_FUNCTION()
        }
        void WidgetAnimationEvt_ShowChallengeUnlock_Anim_K2Node_WidgetAnimationEvent_0()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/SpecialNotification/UI_BP_ChallengeComplete.UI_BP_ChallengeComplete_C:WidgetAnimationEvt_ShowChallengeUnlock_Anim_K2Node_WidgetAnimationEvent_0", 0)
            UE_CALL_FUNCTION()
        }
        void WidgetAnimationEvt_HideChallengeUnlock_Anim_K2Node_WidgetAnimationEvent_1()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/SpecialNotification/UI_BP_ChallengeComplete.UI_BP_ChallengeComplete_C:WidgetAnimationEvt_HideChallengeUnlock_Anim_K2Node_WidgetAnimationEvent_1", 0)
            UE_CALL_FUNCTION()
        }
        void OnShowNotification(UObject* Caller)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/SpecialNotification/UI_BP_ChallengeComplete.UI_BP_ChallengeComplete_C:OnShowNotification", 8)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnInitialized()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/SpecialNotification/UI_BP_ChallengeComplete.UI_BP_ChallengeComplete_C:OnInitialized", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_UI_BP_ChallengeComplete(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/SpecialNotification/UI_BP_ChallengeComplete.UI_BP_ChallengeComplete_C:ExecuteUbergraph_UI_BP_ChallengeComplete", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
