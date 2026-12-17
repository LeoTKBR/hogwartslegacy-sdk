#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/UMG/UserWidget.hpp>
#include <Unreal/FText.hpp>

namespace WSDK
{
    class UImage;
    class UTextBlock;

    // Super Size: 0x268
    // Size: 0x278 (unaligned: 0x278, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_Tag_PreviewSale_C : public WSDK::UUserWidget
    {
    public:
        // Properties.
        UImage* IMG_BackOutlineforBackground{}; // 0x268
        UTextBlock* TEXT_InsideText{}; // 0x270

        // Functions.
        void UpdateText(FText InText)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_Tag_PreviewSale.UI_Tag_PreviewSale_C:UpdateText", 24)
            UE_COPY_PROPERTY_CUSTOM(InText, FText, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
