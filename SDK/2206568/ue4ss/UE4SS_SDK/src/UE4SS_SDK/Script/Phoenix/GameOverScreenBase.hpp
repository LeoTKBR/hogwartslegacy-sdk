#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/EUIGameOverReason.hpp>
#include <UE4SS_SDK/Script/Phoenix/Screen.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x370
    // Size: 0x378 (unaligned: 0x378, alignment: 0x8)
    class RC_UE4SS_SDK_API UGameOverScreenBase : public WSDK::UScreen
    {
    public:
        // Properties.
        EUIGameOverReason MyReason{}; // 0x370
        uint8 padding_1[0x7]{}; // 0x371

        // Functions.
        void ShowLoadSaveResultPopup(FString& ResultMessage, float Duration)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.GameOverScreenBase:ShowLoadSaveResultPopup", 20)
            UE_COPY_PROPERTY_CUSTOM(ResultMessage, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Duration, float, 0x10)
            UE_CALL_FUNCTION()
        }
        void SetRestartButtonText(FString& ButtonText)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.GameOverScreenBase:SetRestartButtonText", 16)
            UE_COPY_PROPERTY_CUSTOM(ButtonText, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetGameOverReason(EUIGameOverReason Reason)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.GameOverScreenBase:SetGameOverReason", 1)
            UE_COPY_PROPERTY_CUSTOM(Reason, EUIGameOverReason, 0x0)
            UE_CALL_FUNCTION()
        }
        void CannotAbandonQuest()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.GameOverScreenBase:CannotAbandonQuest", 0)
            UE_CALL_FUNCTION()
        }
    };


}
