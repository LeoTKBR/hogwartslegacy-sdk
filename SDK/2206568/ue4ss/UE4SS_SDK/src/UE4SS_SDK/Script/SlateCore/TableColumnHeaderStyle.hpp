#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/SlateCore/SlateBrush.hpp>
#include <UE4SS_SDK/Script/SlateCore/SlateWidgetStyle.hpp>

namespace WSDK
{
    // Super Size: 0x8
    // Size: 0x4D0 (unaligned: 0x4D0, alignment: 0x8)
    struct RC_UE4SS_SDK_API FTableColumnHeaderStyle : public WSDK::FSlateWidgetStyle
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x4D0;
        }

        FTableColumnHeaderStyle& operator=(const FTableColumnHeaderStyle& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FSlateBrush SortPrimaryAscendingImage{}; // 0x8
        FSlateBrush SortPrimaryDescendingImage{}; // 0x90
        FSlateBrush SortSecondaryAscendingImage{}; // 0x118
        FSlateBrush SortSecondaryDescendingImage{}; // 0x1A0
        FSlateBrush NormalBrush{}; // 0x228
        FSlateBrush HoveredBrush{}; // 0x2B0
        FSlateBrush MenuDropdownImage{}; // 0x338
        FSlateBrush MenuDropdownNormalBorderBrush{}; // 0x3C0
        FSlateBrush MenuDropdownHoveredBorderBrush{}; // 0x448

        // Functions.
    };


}
