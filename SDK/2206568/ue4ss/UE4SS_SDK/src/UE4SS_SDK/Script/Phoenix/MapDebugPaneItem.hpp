#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>

namespace WSDK
{
    class UTextBlock;

    // Super Size: 0x0
    // Size: 0x10 (unaligned: 0x10, alignment: 0x8)
    struct RC_UE4SS_SDK_API FMapDebugPaneItem
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x10;
        }

        FMapDebugPaneItem& operator=(const FMapDebugPaneItem& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        UTextBlock* TextBlock{}; // 0x0
        uint8 padding_1[0x8]{}; // 0x8

        // Functions.
    };


}
