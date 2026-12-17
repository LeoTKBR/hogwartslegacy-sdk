#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/EInputEvent.hpp>
#include <UE4SS_SDK/Script/Phoenix/TabPageWidget.hpp>
#include <UE4SS_SDK/Script/UMGFocus/EUMGInputAction.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class UPopupScreen;

    // Super Size: 0x3C8
    // Size: 0x3D0 (unaligned: 0x3D0, alignment: 0x8)
    class RC_UE4SS_SDK_API USystemMenuWidget : public WSDK::UTabPageWidget
    {
    public:
        // Properties.
        bool HasShownExitConfirmation{}; // 0x3C8
        uint8 padding_1[0x7]{}; // 0x3C9

        // Functions.
        void ShowLoadSaveResultPopup(FString& ResultMessage, float Duration)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SystemMenuWidget:ShowLoadSaveResultPopup", 20)
            UE_COPY_PROPERTY_CUSTOM(ResultMessage, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Duration, float, 0x10)
            UE_CALL_FUNCTION()
        }
        void ShowGraphicsConfirmDialog(float Duration)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SystemMenuWidget:ShowGraphicsConfirmDialog", 4)
            UE_COPY_PROPERTY_CUSTOM(Duration, float, 0x0)
            UE_CALL_FUNCTION()
        }
        bool SettingsNeedExitConfirmed(FString& OutConfirmTitle, FString& OutConfirmDesc)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SystemMenuWidget:SettingsNeedExitConfirmed", 33)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutConfirmTitle, FString, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutConfirmDesc, FString, 0x10)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x20)
        }
        void OnExitPopupGone()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SystemMenuWidget:OnExitPopupGone", 0)
            UE_CALL_FUNCTION()
        }
        void OnExitPopupDismissed(UPopupScreen* Popup, int32 ConfirmationResult)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SystemMenuWidget:OnExitPopupDismissed", 12)
            UE_COPY_PROPERTY_CUSTOM(Popup, UPopupScreen*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ConfirmationResult, int32, 0x8)
            UE_CALL_FUNCTION()
        }
        void HandleConfirmExitDialog(EUMGInputAction ExitAction, TEnumAsByte<EInputEvent> ExitEvent, FString& TitleText, FString& DescText)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SystemMenuWidget:HandleConfirmExitDialog", 40)
            UE_COPY_PROPERTY_CUSTOM(ExitAction, EUMGInputAction, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ExitEvent, TEnumAsByte<EInputEvent>, 0x1)
            UE_COPY_PROPERTY_CUSTOM(TitleText, FString, 0x8)
            UE_COPY_PROPERTY_CUSTOM(DescText, FString, 0x18)
            UE_CALL_FUNCTION()
        }
        bool ExecuteSave(int32 CharacterID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SystemMenuWidget:ExecuteSave", 5)
            UE_COPY_PROPERTY_CUSTOM(CharacterID, int32, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x4)
        }
        bool ExecuteLoad(FString& Filename, int32 CharacterID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SystemMenuWidget:ExecuteLoad", 21)
            UE_COPY_PROPERTY_CUSTOM(Filename, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(CharacterID, int32, 0x10)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x14)
        }
    };


}
