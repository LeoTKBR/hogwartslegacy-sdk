#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/SlateCore/InputEvent.hpp>

namespace WSDK
{
    // Super Size: 0x18
    // Size: 0x20 (unaligned: 0x20, alignment: 0x8)
    struct RC_UE4SS_SDK_API FNavigationEvent : public WSDK::FInputEvent
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x20;
        }

        FNavigationEvent& operator=(const FNavigationEvent& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        uint8 padding_1[0x8]{}; // 0x18

        // Functions.
    };


}
