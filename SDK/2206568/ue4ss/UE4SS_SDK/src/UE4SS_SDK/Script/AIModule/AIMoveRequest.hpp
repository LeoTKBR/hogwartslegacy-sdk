#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>

namespace WSDK
{
    class AActor;

    // Super Size: 0x0
    // Size: 0x40 (unaligned: 0x40, alignment: 0x8)
    struct RC_UE4SS_SDK_API FAIMoveRequest
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x40;
        }

        FAIMoveRequest& operator=(const FAIMoveRequest& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        AActor* GoalActor{}; // 0x0
        uint8 padding_1[0x38]{}; // 0x8

        // Functions.
    };


}
