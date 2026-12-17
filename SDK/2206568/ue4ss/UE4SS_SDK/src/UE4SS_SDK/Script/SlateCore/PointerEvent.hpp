#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/SlateCore/InputEvent.hpp>

namespace WSDK
{
    // Super Size: 0x18
    // Size: 0x70 (unaligned: 0x70, alignment: 0x8)
    struct RC_UE4SS_SDK_API FPointerEvent : public WSDK::FInputEvent
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x70;
        }

        FPointerEvent& operator=(const FPointerEvent& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        uint8 padding_1[0x58]{}; // 0x18

        // Functions.
    };


}
