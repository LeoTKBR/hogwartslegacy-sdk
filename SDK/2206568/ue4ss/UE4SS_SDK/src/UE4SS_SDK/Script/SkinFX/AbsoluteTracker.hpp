#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/SkinFX/LocatorTracker.hpp>

namespace WSDK
{
    // Super Size: 0x8
    // Size: 0x50 (unaligned: 0x50, alignment: 0x10)
    struct RC_UE4SS_SDK_API alignas(0x10) FAbsoluteTracker : public WSDK::FLocatorTracker
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x50;
        }

        FAbsoluteTracker& operator=(const FAbsoluteTracker& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        uint8 padding_1[0x48]{}; // 0x8

        // Functions.
    };


}
