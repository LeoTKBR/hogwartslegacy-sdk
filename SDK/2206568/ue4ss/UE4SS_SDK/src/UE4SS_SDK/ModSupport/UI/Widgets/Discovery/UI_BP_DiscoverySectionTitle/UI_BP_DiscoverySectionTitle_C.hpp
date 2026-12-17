#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Slate/ETextJustify.hpp>
#include <UE4SS_SDK/Script/UMG/UserWidget.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class UPhoenixTextBlock;

    // Super Size: 0x268
    // Size: 0x290 (unaligned: 0x28A, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_BP_DiscoverySectionTitle_C : public WSDK::UUserWidget
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x268
        UPhoenixTextBlock* TheText{}; // 0x270
        FString SectionTitleText{}; // 0x278
        TEnumAsByte<ETextJustify::Type> SectionTitleTextJustification{}; // 0x288
        bool TranslateSectionTitleText{}; // 0x289

        // Functions.
        void SetSectionTitleText(FString& SectionTitleText)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Discovery/UI_BP_DiscoverySectionTitle.UI_BP_DiscoverySectionTitle_C:SetSectionTitleText", 16)
            UE_COPY_PROPERTY_CUSTOM(SectionTitleText, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void PreConstruct(bool IsDesignTime)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Discovery/UI_BP_DiscoverySectionTitle.UI_BP_DiscoverySectionTitle_C:PreConstruct", 1)
            UE_COPY_PROPERTY_CUSTOM(IsDesignTime, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_UI_BP_DiscoverySectionTitle(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Discovery/UI_BP_DiscoverySectionTitle.UI_BP_DiscoverySectionTitle_C:ExecuteUbergraph_UI_BP_DiscoverySectionTitle", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
