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
    // Size: 0x2C80 (unaligned: 0x2C80, alignment: 0x8)
    struct RC_UE4SS_SDK_API FCharacterStateHUDStyle : public WSDK::FSlateWidgetStyle
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x2C80;
        }

        FCharacterStateHUDStyle& operator=(const FCharacterStateHUDStyle& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FTextBlockStyle CurrentActorTextStyle{}; // 0x8
        FTextBlockStyle FootPlantTextStyle{}; // 0x278
        FTextBlockStyle ChannelTextStyle{}; // 0x4E8
        FTextBlockStyle AbilityTextStyle{}; // 0x758
        FTextBlockStyle AnimationTextStyle{}; // 0x9C8
        FTextBlockStyle AnimationBlendTextStyle{}; // 0xC38
        FTextBlockStyle BlendInputTextStyle{}; // 0xEA8
        FTextBlockStyle PlayRateTextStyle{}; // 0x1118
        FTextBlockStyle AdditiveTextStyle{}; // 0x1388
        FTextBlockStyle BlendWeightTextStyle{}; // 0x15F8
        FTextBlockStyle RootMotionTextStyle{}; // 0x1868
        FTextBlockStyle AssetLengthTextStyle{}; // 0x1AD8
        FTextBlockStyle GameplayTagTextStyle{}; // 0x1D48
        FTextBlockStyle ActorTagTextStyle{}; // 0x1FB8
        FTableRowStyle TreeRowStyle{}; // 0x2228
        FMargin HUDMargin{}; // 0x29F0
        FMargin TreeMargin{}; // 0x2A00
        FTextBlockStyle AnimationInfoTextStyle{}; // 0x2A10

        // Functions.
    };


}
