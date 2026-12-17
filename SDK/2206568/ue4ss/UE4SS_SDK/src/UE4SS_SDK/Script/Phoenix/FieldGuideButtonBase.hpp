#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/EPauseMenuPage.hpp>
#include <UE4SS_SDK/Script/Phoenix/IconButtonWidget.hpp>
#include <UE4SS_SDK/Script/UMG/ESlateVisibility.hpp>

namespace WSDK
{
    // Super Size: 0x4A8
    // Size: 0x4B0 (unaligned: 0x4B0, alignment: 0x8)
    class RC_UE4SS_SDK_API UFieldGuideButtonBase : public WSDK::UIconButtonWidget
    {
    public:
        // Properties.
        EPauseMenuPage MenuTab{}; // 0x4A8
        uint8 padding_1[0x7]{}; // 0x4A9

        // Functions.
        void SetNewItemIndicatorVisibility()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.FieldGuideButtonBase:SetNewItemIndicatorVisibility", 0)
            UE_CALL_FUNCTION()
        }
        void SetLockedState(bool IsLocked)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.FieldGuideButtonBase:SetLockedState", 1)
            UE_COPY_PROPERTY_CUSTOM(IsLocked, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnSetItemIndicatorVisibility(ESlateVisibility InVisibility)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.FieldGuideButtonBase:OnSetItemIndicatorVisibility", 1)
            UE_COPY_PROPERTY_CUSTOM(InVisibility, ESlateVisibility, 0x0)
            UE_CALL_FUNCTION()
        }
        void LockButton(bool ShouldLock)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.FieldGuideButtonBase:LockButton", 1)
            UE_COPY_PROPERTY_CUSTOM(ShouldLock, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        bool GetLockedState()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.FieldGuideButtonBase:GetLockedState", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
    };


}
