#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/SlateCore/EditableTextBoxStyle.hpp>
#include <UE4SS_SDK/Script/SlateCore/Margin.hpp>
#include <UE4SS_SDK/Script/SlateCore/SlateBrush.hpp>
#include <UE4SS_SDK/Script/SlateCore/SlateFontInfo.hpp>
#include <UE4SS_SDK/Script/SlateCore/SlateWidgetStyle.hpp>

namespace WSDK
{
    // Super Size: 0x8
    // Size: 0xA90 (unaligned: 0xA90, alignment: 0x8)
    struct RC_UE4SS_SDK_API FSearchBoxStyle : public WSDK::FSlateWidgetStyle
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xA90;
        }

        FSearchBoxStyle& operator=(const FSearchBoxStyle& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FEditableTextBoxStyle TextBoxStyle{}; // 0x8
        FSlateFontInfo ActiveFontInfo{}; // 0x800
        FSlateBrush UpArrowImage{}; // 0x858
        FSlateBrush DownArrowImage{}; // 0x8E0
        FSlateBrush GlassImage{}; // 0x968
        FSlateBrush ClearImage{}; // 0x9F0
        FMargin ImagePadding{}; // 0xA78
        bool bLeftAlignButtons{}; // 0xA88
        uint8 padding_1[0x7]{}; // 0xA89

        // Functions.
    };


}
