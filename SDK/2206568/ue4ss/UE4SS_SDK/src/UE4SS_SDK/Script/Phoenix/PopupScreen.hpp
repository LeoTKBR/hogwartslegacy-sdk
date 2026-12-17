#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/InputActionHoldInfo.hpp>
#include <UE4SS_SDK/Script/Phoenix/LegendItemData.hpp>
#include <UE4SS_SDK/Script/Phoenix/Screen.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class UPhoenixUserWidget;
    class UPopupScreen;
    class UUserWidget;

    // Super Size: 0x370
    // Size: 0x3C0 (unaligned: 0x3C0, alignment: 0x8)
    class RC_UE4SS_SDK_API UPopupScreen : public WSDK::UScreen
    {
    public:
        // Properties.
        FMulticastScriptDelegate PopupButtonPressCompletedEvent{}; // 0x370
        FMulticastScriptDelegate PopupRemovedEvent{}; // 0x380
        FMulticastScriptDelegate PopupClosedEvent{}; // 0x390
        int32 PopupID{}; // 0x3A0
        uint8 padding_1[0x4]{}; // 0x3A4
        TArray<FInputActionHoldInfo> CachedCompletionActions{}; // 0x3A8
        bool bCachedUsesWaitIndicator{}; // 0x3B8
        bool bPausedTheGame{}; // 0x3B9
        bool bAutoCloseOnButtonPress{}; // 0x3BA
        bool bPopupClosedEventSent{}; // 0x3BB
        uint8 padding_2[0x4]{}; // 0x3BC

        // Functions.
        void SetPopupUsesWaitIndicator(bool bUsesWaitIndicator)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PopupScreen:SetPopupUsesWaitIndicator", 1)
            UE_COPY_PROPERTY_CUSTOM(bUsesWaitIndicator, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetPopupTitle(FString& TitleString)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PopupScreen:SetPopupTitle", 16)
            UE_COPY_PROPERTY_CUSTOM(TitleString, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetPopupLegendItems(TArray<FLegendItemData>& LegendItems)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PopupScreen:SetPopupLegendItems", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(LegendItems, TArray<FLegendItemData>, 0x0)
        }
        void SetPopupDescription(FString& DescriptionString, bool isTranslated)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PopupScreen:SetPopupDescription", 17)
            UE_COPY_PROPERTY_CUSTOM(DescriptionString, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(isTranslated, bool, 0x10)
            UE_CALL_FUNCTION()
        }
        void SetPopupContentWidget(UUserWidget* ContentWidget)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PopupScreen:SetPopupContentWidget", 8)
            UE_COPY_PROPERTY_CUSTOM(ContentWidget, UUserWidget*, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetPopupCompletionActions(TArray<FInputActionHoldInfo>& CompletionActions)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PopupScreen:SetPopupCompletionActions", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(CompletionActions, TArray<FInputActionHoldInfo>, 0x0)
        }
        void SetCachedUsesWaitIndicator(bool bUsesWaitIndicator)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PopupScreen:SetCachedUsesWaitIndicator", 1)
            UE_COPY_PROPERTY_CUSTOM(bUsesWaitIndicator, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetCachedCompletionActions(TArray<FInputActionHoldInfo>& CompletionActions)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PopupScreen:SetCachedCompletionActions", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(CompletionActions, TArray<FInputActionHoldInfo>, 0x0)
        }
        void SetAutoCloseOnButtonPress(bool bInAutoCloseOnButtonPress)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PopupScreen:SetAutoCloseOnButtonPress", 1)
            UE_COPY_PROPERTY_CUSTOM(bInAutoCloseOnButtonPress, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void PopupRemovedEvent__DelegateSignature()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PopupScreen:PopupRemovedEvent__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void PopupButtonPressCompleted(int32 CompletionActionIndex)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PopupScreen:PopupButtonPressCompleted", 4)
            UE_COPY_PROPERTY_CUSTOM(CompletionActionIndex, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void PopupButtonEvent__DelegateSignature(UPopupScreen* PopupScreen, int32 CompletionActionIndex)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PopupScreen:PopupButtonEvent__DelegateSignature", 12)
            UE_COPY_PROPERTY_CUSTOM(PopupScreen, UPopupScreen*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(CompletionActionIndex, int32, 0x8)
            UE_CALL_FUNCTION()
        }
        void OpenPopup(bool bPauseTheGame)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PopupScreen:OpenPopup", 1)
            UE_COPY_PROPERTY_CUSTOM(bPauseTheGame, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnPopupOutroEnded(UPhoenixUserWidget* PhoenixWidget, int32 OutroType)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PopupScreen:OnPopupOutroEnded", 12)
            UE_COPY_PROPERTY_CUSTOM(PhoenixWidget, UPhoenixUserWidget*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(OutroType, int32, 0x8)
            UE_CALL_FUNCTION()
        }
        int32 GetPopupID()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PopupScreen:GetPopupID", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x0)
        }
        void ClosePopup(int32 CompletionActionIndex)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PopupScreen:ClosePopup", 4)
            UE_COPY_PROPERTY_CUSTOM(CompletionActionIndex, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void AvoidGarbageCollection(UPopupScreen* Screen)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PopupScreen:AvoidGarbageCollection", 8)
            UE_COPY_PROPERTY_CUSTOM(Screen, UPopupScreen*, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
