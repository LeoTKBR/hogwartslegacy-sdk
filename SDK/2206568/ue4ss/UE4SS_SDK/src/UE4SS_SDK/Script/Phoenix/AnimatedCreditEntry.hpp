#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>

namespace WSDK
{
    class UPhoenixCreditEntryWidget;

    // Super Size: 0x0
    // Size: 0x10 (unaligned: 0x10, alignment: 0x8)
    struct RC_UE4SS_SDK_API FAnimatedCreditEntry
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x10;
        }

        FAnimatedCreditEntry& operator=(const FAnimatedCreditEntry& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        UPhoenixCreditEntryWidget* EntryWidget{}; // 0x0
        float EntryStartTime{}; // 0x8
        float EntryEndTime{}; // 0xC

        // Functions.
    };


}
