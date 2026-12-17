#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/UMG/UserWidget.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/FText.hpp>

namespace WSDK
{
    class UButton;
    class UImage;
    class UTextBlock;
    class UTexture2D;
    class UTexture2DDynamic;
    class UWidgetAnimation;

    // Super Size: 0x268
    // Size: 0x300 (unaligned: 0x300, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_Notification_C : public WSDK::UUserWidget
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x268
        UWidgetAnimation* PopIn{}; // 0x270
        UButton* BUTTON_MENU{}; // 0x278
        UButton* Button_ModInstalled{}; // 0x280
        UImage* Image_3{}; // 0x288
        UImage* IMG_BG_1{}; // 0x290
        UImage* IMG_BG_3{}; // 0x298
        UImage* IMG_Thumbnail{}; // 0x2A0
        UTextBlock* TEXT_MainMessage{}; // 0x2A8
        UTextBlock* TEXT_SecondaryMessage{}; // 0x2B0
        FText MainText{}; // 0x2B8
        FText SecondaryText{}; // 0x2D0
        bool AnimationFinished{}; // 0x2E8
        uint8 padding_1[0x7]{}; // 0x2E9
        FString ThumnailURL{}; // 0x2F0

        // Functions.
        void Debug()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/Notifications/UI_Notification.UI_Notification_C:Debug", 0)
            UE_CALL_FUNCTION()
        }
        void SetSecondaryMessage(FText InText)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/Notifications/UI_Notification.UI_Notification_C:SetSecondaryMessage", 24)
            UE_COPY_PROPERTY_CUSTOM(InText, FText, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetMainMessage(FText InText)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/Notifications/UI_Notification.UI_Notification_C:SetMainMessage", 24)
            UE_COPY_PROPERTY_CUSTOM(InText, FText, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnClicked()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/Notifications/UI_Notification.UI_Notification_C:OnClicked", 0)
            UE_CALL_FUNCTION()
        }
        void OnFail_E84A8D0E4FF41AB6F8FDA4A13C0CED23(UTexture2DDynamic* Texture)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/Notifications/UI_Notification.UI_Notification_C:OnFail_E84A8D0E4FF41AB6F8FDA4A13C0CED23", 8)
            UE_COPY_PROPERTY_CUSTOM(Texture, UTexture2DDynamic*, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnSuccess_E84A8D0E4FF41AB6F8FDA4A13C0CED23(UTexture2DDynamic* Texture)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/Notifications/UI_Notification.UI_Notification_C:OnSuccess_E84A8D0E4FF41AB6F8FDA4A13C0CED23", 8)
            UE_COPY_PROPERTY_CUSTOM(Texture, UTexture2DDynamic*, 0x0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__ModSuccessfullyInsalledWidget_Button_K2Node_ComponentBoundEvent_0_OnButtonClickedEvent__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/Notifications/UI_Notification.UI_Notification_C:BndEvt__ModSuccessfullyInsalledWidget_Button_K2Node_ComponentBoundEvent_0_OnButtonClickedEvent__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void CreateAndPlayAnimation(UTexture2D* ForcedThumbnail, UTexture2DDynamic* Texture, FString& thumbnailUrl, FText MainText, FText SecondaryText)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/Notifications/UI_Notification.UI_Notification_C:CreateAndPlayAnimation", 80)
            UE_COPY_PROPERTY_CUSTOM(ForcedThumbnail, UTexture2D*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Texture, UTexture2DDynamic*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(thumbnailUrl, FString, 0x10)
            UE_COPY_PROPERTY_CUSTOM(MainText, FText, 0x20)
            UE_COPY_PROPERTY_CUSTOM(SecondaryText, FText, 0x38)
            UE_CALL_FUNCTION()
        }
        void EventInit()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/Notifications/UI_Notification.UI_Notification_C:Event Init", 0)
            UE_CALL_FUNCTION()
        }
        void ExitAnimation()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/Notifications/UI_Notification.UI_Notification_C:ExitAnimation", 0)
            UE_CALL_FUNCTION()
        }
        void EnterAnimation()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/Notifications/UI_Notification.UI_Notification_C:EnterAnimation", 0)
            UE_CALL_FUNCTION()
        }
        void ResetClick()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/Notifications/UI_Notification.UI_Notification_C:ResetClick", 0)
            UE_CALL_FUNCTION()
        }
        void RequestExit()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/Notifications/UI_Notification.UI_Notification_C:RequestExit", 0)
            UE_CALL_FUNCTION()
        }
        void PreConstruct(bool IsDesignTime)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/Notifications/UI_Notification.UI_Notification_C:PreConstruct", 1)
            UE_COPY_PROPERTY_CUSTOM(IsDesignTime, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void DownloadThumbnail(FString& thumbnailUrl)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/Notifications/UI_Notification.UI_Notification_C:Download Thumbnail", 16)
            UE_COPY_PROPERTY_CUSTOM(thumbnailUrl, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void PopInAnimation()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/Notifications/UI_Notification.UI_Notification_C:PopInAnimation", 0)
            UE_CALL_FUNCTION()
        }
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/Notifications/UI_Notification.UI_Notification_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_UI_Notification(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/Notifications/UI_Notification.UI_Notification_C:ExecuteUbergraph_UI_Notification", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
