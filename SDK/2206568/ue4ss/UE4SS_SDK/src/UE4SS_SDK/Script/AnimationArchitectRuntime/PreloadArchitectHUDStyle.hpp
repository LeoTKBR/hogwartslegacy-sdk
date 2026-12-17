#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/SlateCore/Margin.hpp>
#include <UE4SS_SDK/Script/SlateCore/SlateWidgetStyle.hpp>
#include <UE4SS_SDK/Script/SlateCore/TableRowStyle.hpp>
#include <UE4SS_SDK/Script/SlateCore/TextBlockStyle.hpp>

namespace WSDK
{
    // Super Size: 0x8
    // Size: 0x11B0 (unaligned: 0x11B0, alignment: 0x8)
    struct RC_UE4SS_SDK_API FPreloadArchitectHUDStyle : public WSDK::FSlateWidgetStyle
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x11B0;
        }

        FPreloadArchitectHUDStyle& operator=(const FPreloadArchitectHUDStyle& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FTextBlockStyle WorldTextStyle{}; // 0x8
        FTextBlockStyle LevelTextStyle{}; // 0x278
        FTextBlockStyle LoadedAssetTextStyle{}; // 0x4E8
        FTextBlockStyle LoadingAssetTextStyle{}; // 0x758
        FTableRowStyle TreeRowStyle{}; // 0x9C8
        FMargin HUDMargin{}; // 0x1190
        FMargin TreeMargin{}; // 0x11A0

        // Functions.
    };


}
