#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/QActionItem.hpp>

namespace WSDK
{
    // Super Size: 0xC
    // Size: 0x20 (unaligned: 0x20, alignment: 0x4)
    struct RC_UE4SS_SDK_API FQInventoryActionItem : public WSDK::FQActionItem
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x20;
        }

        FQInventoryActionItem& operator=(const FQInventoryActionItem& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        uint8 padding_1[0x14]{}; // 0xC

        // Functions.
    };


}
