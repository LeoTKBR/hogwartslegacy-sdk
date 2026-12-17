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
    // Size: 0x22C0 (unaligned: 0x22C0, alignment: 0x8)
    struct RC_UE4SS_SDK_API FAmbulatoryHUDStyle : public WSDK::FSlateWidgetStyle
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x22C0;
        }

        FAmbulatoryHUDStyle& operator=(const FAmbulatoryHUDStyle& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FTextBlockStyle CurrentActorTextStyle{}; // 0x8
        FTextBlockStyle ImpulseTextStyle{}; // 0x278
        FTextBlockStyle PendingLinearTextStyle{}; // 0x4E8
        FTextBlockStyle LinearVelocityTextStyle{}; // 0x758
        FTextBlockStyle MovementComponentVelocityTextStyle{}; // 0x9C8
        FTextBlockStyle MovementModeTextStyle{}; // 0xC38
        FTextBlockStyle OverrideRootMotionTextStyle{}; // 0xEA8
        FTextBlockStyle HasRootMotionTextStyle{}; // 0x1118
        FTextBlockStyle PerforminatorTextStyle{}; // 0x1388
        FTextBlockStyle DampingTextStyle{}; // 0x15F8
        FTextBlockStyle AtRestTextStyle{}; // 0x1868
        FTableRowStyle TreeRowStyle{}; // 0x1AD8
        FMargin HUDMargin{}; // 0x22A0
        FMargin TreeMargin{}; // 0x22B0

        // Functions.
    };


}
