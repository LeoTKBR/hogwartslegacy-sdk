#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Phoenix/ChallengeNotificationData.hpp>
#include <UE4SS_SDK/Script/Phoenix/HUDElementGroup.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class UImage;
    class UObject;
    class UPhoenixTextBlock;
    class UTexture2D;
    class UWidgetAnimation;

    // Super Size: 0x2E8
    // Size: 0x350 (unaligned: 0x350, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_BP_SpecialChallengeNotification_C : public WSDK::UHUDElementGroup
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
        UImage* shieldSparks_1{}; // 0x320
        float Duration{}; // 0x328
        uint8 padding_1[0x4]{}; // 0x32C
        TArray<FChallengeNotificationData> NotificationData{}; // 0x330
        FString ChallengeName{}; // 0x340

        // Functions.
        void SetChallengeDisplayText(FName ChallengeID, int32 TotalRequired)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/SpecialNotification/UI_BP_SpecialChallengeNotification.UI_BP_SpecialChallengeNotification_C:SetChallengeDisplayText", 12)
            UE_COPY_PROPERTY_CUSTOM(ChallengeID, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(TotalRequired, int32, 0x8)
            UE_CALL_FUNCTION()
        }
        void ClearNotification()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/SpecialNotification/UI_BP_SpecialChallengeNotification.UI_BP_SpecialChallengeNotification_C:ClearNotification", 0)
            UE_CALL_FUNCTION()
        }
        void HideChallengeUnlock()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/SpecialNotification/UI_BP_SpecialChallengeNotification.UI_BP_SpecialChallengeNotification_C:HideChallengeUnlock", 0)
            UE_CALL_FUNCTION()
        }
        void RequestChallengeUnlock(FName ChallengeID, FName ChallengeCategory, int32 TotalRequired)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/SpecialNotification/UI_BP_SpecialChallengeNotification.UI_BP_SpecialChallengeNotification_C:RequestChallengeUnlock", 20)
            UE_COPY_PROPERTY_CUSTOM(ChallengeID, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ChallengeCategory, FName, 0x8)
            UE_COPY_PROPERTY_CUSTOM(TotalRequired, int32, 0x10)
            UE_CALL_FUNCTION()
        }
        void IconLoaded(UTexture2D* LoadedTexture, UObject* CallbackParam)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/SpecialNotification/UI_BP_SpecialChallengeNotification.UI_BP_SpecialChallengeNotification_C:IconLoaded", 16)
            UE_COPY_PROPERTY_CUSTOM(LoadedTexture, UTexture2D*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(CallbackParam, UObject*, 0x8)
            UE_CALL_FUNCTION()
        }
        void WidgetAnimationEvt_ShowChallengeUnlock_Anim_K2Node_WidgetAnimationEvent_0()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/SpecialNotification/UI_BP_SpecialChallengeNotification.UI_BP_SpecialChallengeNotification_C:WidgetAnimationEvt_ShowChallengeUnlock_Anim_K2Node_WidgetAnimationEvent_0", 0)
            UE_CALL_FUNCTION()
        }
        void WidgetAnimationEvt_HideChallengeUnlock_Anim_K2Node_WidgetAnimationEvent_1()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/SpecialNotification/UI_BP_SpecialChallengeNotification.UI_BP_SpecialChallengeNotification_C:WidgetAnimationEvt_HideChallengeUnlock_Anim_K2Node_WidgetAnimationEvent_1", 0)
            UE_CALL_FUNCTION()
        }
        void OnShowNotification(UObject* Caller)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/SpecialNotification/UI_BP_SpecialChallengeNotification.UI_BP_SpecialChallengeNotification_C:OnShowNotification", 8)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnInitialized()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/SpecialNotification/UI_BP_SpecialChallengeNotification.UI_BP_SpecialChallengeNotification_C:OnInitialized", 0)
            UE_CALL_FUNCTION()
        }
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/SpecialNotification/UI_BP_SpecialChallengeNotification.UI_BP_SpecialChallengeNotification_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_UI_BP_SpecialChallengeNotification(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/SpecialNotification/UI_BP_SpecialChallengeNotification.UI_BP_SpecialChallengeNotification_C:ExecuteUbergraph_UI_BP_SpecialChallengeNotification", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
