#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/SlateCore/ButtonStyle.hpp>
#include <UE4SS_SDK/Script/SlateCore/Margin.hpp>
#include <UE4SS_SDK/Script/SlateCore/SlateBrush.hpp>
#include <UE4SS_SDK/Script/SlateCore/SlateColor.hpp>
#include <UE4SS_SDK/Script/SlateCore/SlateWidgetStyle.hpp>

namespace WSDK
{
    // Super Size: 0x8
    // Size: 0x700 (unaligned: 0x700, alignment: 0x8)
    struct RC_UE4SS_SDK_API FDockTabStyle : public WSDK::FSlateWidgetStyle
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x700;
        }

        FDockTabStyle& operator=(const FDockTabStyle& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FButtonStyle CloseButtonStyle{}; // 0x8
        FSlateBrush NormalBrush{}; // 0x280
        FSlateBrush ActiveBrush{}; // 0x308
        FSlateBrush ColorOverlayTabBrush{}; // 0x390
        FSlateBrush ColorOverlayIconBrush{}; // 0x418
        FSlateBrush ForegroundBrush{}; // 0x4A0
        FSlateBrush HoveredBrush{}; // 0x528
        FSlateBrush ContentAreaBrush{}; // 0x5B0
        FSlateBrush TabWellBrush{}; // 0x638
        FMargin TabPadding{}; // 0x6C0
        float OverlapWidth{}; // 0x6D0
        uint8 padding_1[0x4]{}; // 0x6D4
        FSlateColor FlashColor{}; // 0x6D8

        // Functions.
    };


}
