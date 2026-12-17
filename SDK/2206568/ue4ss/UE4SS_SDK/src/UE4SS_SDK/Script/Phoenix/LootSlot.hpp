#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x38 (unaligned: 0x38, alignment: 0x8)
    struct RC_UE4SS_SDK_API FLootSlot
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x38;
        }

        FLootSlot& operator=(const FLootSlot& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FString ID{}; // 0x0
        int32 Quantity{}; // 0x10
        uint8 padding_1[0x4]{}; // 0x14
        FString Quality{}; // 0x18
        bool ItemIsUnique{}; // 0x28
        uint8 padding_2[0x3]{}; // 0x29
        int32 Slot{}; // 0x2C
        bool Stolen{}; // 0x30
        uint8 padding_3[0x7]{}; // 0x31

        // Functions.
    };


}
