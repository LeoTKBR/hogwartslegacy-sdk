#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/SlateCore/KeyEvent.hpp>

namespace WSDK
{
    // Super Size: 0x38
    // Size: 0x40 (unaligned: 0x40, alignment: 0x8)
    struct RC_UE4SS_SDK_API FAnalogInputEvent : public WSDK::FKeyEvent
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x40;
        }

        FAnalogInputEvent& operator=(const FAnalogInputEvent& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        uint8 padding_1[0x8]{}; // 0x38

        // Functions.
    };


}
