#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Phoenix/CreditEntry.hpp>
#include <UE4SS_SDK/Script/Phoenix/PhoenixCreditEntryWidget.hpp>

namespace WSDK
{
    class UHorizontalBox;
    class UPhoenixTextBlock;

    // Super Size: 0x328
    // Size: 0x340 (unaligned: 0x340, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_BP_CreditEntry_Multiline_C : public WSDK::UPhoenixCreditEntryWidget
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x328
        UHorizontalBox* EntryBox{}; // 0x330
        UPhoenixTextBlock* LineText{}; // 0x338

        // Functions.
        void SetCreditEntryInfo(FCreditEntry CreditEntry)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Credits/UI_BP_CreditEntry_Multiline.UI_BP_CreditEntry_Multiline_C:SetCreditEntryInfo", 40)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(ECreditEntryType, CreditEntry.EntryType, 0x0, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, CreditEntry.DurationFactor, 0x0, 0xC)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FString, CreditEntry.Text, 0x0, 0x10)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, CreditEntry.Translated, 0x0, 0x20)
            UE_CALL_FUNCTION()
        }
        void SetCreditEntryAnimProgress(float progress)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Credits/UI_BP_CreditEntry_Multiline.UI_BP_CreditEntry_Multiline_C:SetCreditEntryAnimProgress", 4)
            UE_COPY_PROPERTY_CUSTOM(progress, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_UI_BP_CreditEntry_Multiline(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Credits/UI_BP_CreditEntry_Multiline.UI_BP_CreditEntry_Multiline_C:ExecuteUbergraph_UI_BP_CreditEntry_Multiline", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
