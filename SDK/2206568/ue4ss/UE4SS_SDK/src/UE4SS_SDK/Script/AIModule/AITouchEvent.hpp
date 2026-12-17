#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>

namespace WSDK
{
    class AActor;

    // Super Size: 0x0
    // Size: 0x20 (unaligned: 0x20, alignment: 0x8)
    struct RC_UE4SS_SDK_API FAITouchEvent
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x20;
        }

        FAITouchEvent& operator=(const FAITouchEvent& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        uint8 padding_1[0x10]{}; // 0x0
        AActor* TouchReceiver{}; // 0x10
        AActor* OtherActor{}; // 0x18

        // Functions.
    };


}
