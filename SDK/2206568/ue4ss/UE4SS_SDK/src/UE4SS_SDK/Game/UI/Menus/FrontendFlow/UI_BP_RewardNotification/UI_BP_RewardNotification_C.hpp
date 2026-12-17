#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Phoenix/PhoenixUserWidget.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class UImage;
    class UPhoenixImage;
    class UPhoenixTextBlock;
    class UPopupScreen;
    class UUI_BP_MenuTextButton_C;
    class UVerticalBox;
    class UWidgetAnimation;

    // Super Size: 0x328
    // Size: 0x3F0 (unaligned: 0x3F0, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_BP_RewardNotification_C : public WSDK::UPhoenixUserWidget
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x328
        UWidgetAnimation* HidePopup{}; // 0x330
        UWidgetAnimation* ShowPopup{}; // 0x338
        UWidgetAnimation* Claim{}; // 0x340
        UWidgetAnimation* ShowCopyText{}; // 0x348
        UImage* bonusImage{}; // 0x350
        UUI_BP_MenuTextButton_C* ClaimRewardButton{}; // 0x358
        UVerticalBox* ClaimRewardPanel{}; // 0x360
        UPhoenixTextBlock* OnlineRewardName{}; // 0x368
        UPhoenixTextBlock* OnlineRewardText{}; // 0x370
        UPhoenixTextBlock* RewardEarnedText{}; // 0x378
        UPhoenixImage* SparklesParticles{}; // 0x380
        UPhoenixImage* tutorialBackImage{}; // 0x388
        FMulticastScriptDelegate WBSignInContinue{}; // 0x390
        FString SigninUrl{}; // 0x3A0
        FString SigninShortcode{}; // 0x3B0
        UPopupScreen* ExpirationPopup{}; // 0x3C0
        bool bDeviceFlow{}; // 0x3C8
        bool bInSettingsMenu{}; // 0x3C9
        uint8 padding_1[0x6]{}; // 0x3CA
        FMulticastScriptDelegate CloseRewardNotification{}; // 0x3D0
        FString RewardID{}; // 0x3E0

        // Functions.
        void SequenceEvent__ENTRYPOINTUI_BP_RewardNotification_0()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FrontendFlow/UI_BP_RewardNotification.UI_BP_RewardNotification_C:SequenceEvent__ENTRYPOINTUI_BP_RewardNotification_0", 0)
            UE_CALL_FUNCTION()
        }
        TArray<FString> GatherMenuReaderStrings(int32 DepthLevel)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FrontendFlow/UI_BP_RewardNotification.UI_BP_RewardNotification_C:GatherMenuReaderStrings", 24)
            UE_COPY_PROPERTY_CUSTOM(DepthLevel, int32, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<FString>, 0x8)
        }
        void SetRewardName(FString& RewardName)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FrontendFlow/UI_BP_RewardNotification.UI_BP_RewardNotification_C:SetRewardName", 16)
            UE_COPY_PROPERTY_CUSTOM(RewardName, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void HidePopupComplete()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FrontendFlow/UI_BP_RewardNotification.UI_BP_RewardNotification_C:HidePopupComplete", 0)
            UE_CALL_FUNCTION()
        }
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FrontendFlow/UI_BP_RewardNotification.UI_BP_RewardNotification_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void Destruct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FrontendFlow/UI_BP_RewardNotification.UI_BP_RewardNotification_C:Destruct", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_RewardNotification_ClaimRewardButton_K2Node_ComponentBoundEvent_1_MenuTextButtonClicked__DelegateSignature(UUI_BP_MenuTextButton_C* Button)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FrontendFlow/UI_BP_RewardNotification.UI_BP_RewardNotification_C:BndEvt__UI_BP_RewardNotification_ClaimRewardButton_K2Node_ComponentBoundEvent_1_MenuTextButtonClicked__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(Button, UUI_BP_MenuTextButton_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_RewardNotification_ClaimRewardButton_K2Node_ComponentBoundEvent_0_MenuTextButtonHovered__DelegateSignature(UUI_BP_MenuTextButton_C* Button)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FrontendFlow/UI_BP_RewardNotification.UI_BP_RewardNotification_C:BndEvt__UI_BP_RewardNotification_ClaimRewardButton_K2Node_ComponentBoundEvent_0_MenuTextButtonHovered__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(Button, UUI_BP_MenuTextButton_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_UI_BP_RewardNotification(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FrontendFlow/UI_BP_RewardNotification.UI_BP_RewardNotification_C:ExecuteUbergraph_UI_BP_RewardNotification", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void CloseRewardNotification__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FrontendFlow/UI_BP_RewardNotification.UI_BP_RewardNotification_C:CloseRewardNotification__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void WBSignInContinue__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FrontendFlow/UI_BP_RewardNotification.UI_BP_RewardNotification_C:WBSignInContinue__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
    };


}
