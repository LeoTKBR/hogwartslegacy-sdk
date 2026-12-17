#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/UMGFocus/EUMGInputAction.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x30 (unaligned: 0x30, alignment: 0x8)
    struct RC_UE4SS_SDK_API FLegendItemData
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x30;
        }

        FLegendItemData& operator=(const FLegendItemData& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FString ButtonString{}; // 0x0
        EUMGInputAction CompletionButton{}; // 0x10
        uint8 padding_1[0x7]{}; // 0x11
        FString TextString{}; // 0x18
        bool TextStringIsLocalized{}; // 0x28
        bool PressAndHold{}; // 0x29
        uint8 padding_2[0x2]{}; // 0x2A
        float HoldDuration{}; // 0x2C

        // Functions.
    };


}
