#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/CreditEntry.hpp>
#include <UE4SS_SDK/Script/Phoenix/PhoenixUserWidget.hpp>

namespace WSDK
{
    // Super Size: 0x328
    // Size: 0x328 (unaligned: 0x328, alignment: 0x8)
    class RC_UE4SS_SDK_API UPhoenixCreditEntryWidget : public WSDK::UPhoenixUserWidget
    {
    public:
        // Properties.

        // Functions.
        void SetCreditEntryInfo(FCreditEntry CreditEntry)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixCreditEntryWidget:SetCreditEntryInfo", 40)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(ECreditEntryType, CreditEntry.EntryType, 0x0, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, CreditEntry.DurationFactor, 0x0, 0xC)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FString, CreditEntry.Text, 0x0, 0x10)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, CreditEntry.Translated, 0x0, 0x20)
            UE_CALL_FUNCTION()
        }
        void SetCreditEntryAnimProgress(float progress)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixCreditEntryWidget:SetCreditEntryAnimProgress", 4)
            UE_COPY_PROPERTY_CUSTOM(progress, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void CreditEntryAnimationEnded__DelegateSignature()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixCreditEntryWidget:CreditEntryAnimationEnded__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
    };


}
