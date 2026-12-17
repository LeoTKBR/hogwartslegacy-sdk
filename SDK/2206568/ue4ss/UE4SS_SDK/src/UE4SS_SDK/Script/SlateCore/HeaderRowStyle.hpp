#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/SlateCore/SlateBrush.hpp>
#include <UE4SS_SDK/Script/SlateCore/SlateColor.hpp>
#include <UE4SS_SDK/Script/SlateCore/SlateWidgetStyle.hpp>
#include <UE4SS_SDK/Script/SlateCore/SplitterStyle.hpp>
#include <UE4SS_SDK/Script/SlateCore/TableColumnHeaderStyle.hpp>

namespace WSDK
{
    // Super Size: 0x8
    // Size: 0xB70 (unaligned: 0xB70, alignment: 0x8)
    struct RC_UE4SS_SDK_API FHeaderRowStyle : public WSDK::FSlateWidgetStyle
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xB70;
        }

        FHeaderRowStyle& operator=(const FHeaderRowStyle& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FTableColumnHeaderStyle ColumnStyle{}; // 0x8
        FTableColumnHeaderStyle LastColumnStyle{}; // 0x4D8
        FSplitterStyle ColumnSplitterStyle{}; // 0x9A8
        FSlateBrush BackgroundBrush{}; // 0xAC0
        FSlateColor ForegroundColor{}; // 0xB48

        // Functions.
    };


}
