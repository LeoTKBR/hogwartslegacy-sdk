#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>

namespace WSDK
{
    class AActor;

    // Super Size: 0x0
    // Size: 0x18 (unaligned: 0x18, alignment: 0x8)
    struct RC_UE4SS_SDK_API FAISightEvent
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x18;
        }

        FAISightEvent& operator=(const FAISightEvent& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        uint8 padding_1[0x8]{}; // 0x0
        AActor* SeenActor{}; // 0x8
        AActor* Observer{}; // 0x10

        // Functions.
    };


}
