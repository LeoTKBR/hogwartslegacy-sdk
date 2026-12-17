#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>

namespace WSDK
{
    class AActor;

    // Super Size: 0x0
    // Size: 0x40 (unaligned: 0x40, alignment: 0x8)
    struct RC_UE4SS_SDK_API FMercunaMoveRequest
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x40;
        }

        FMercunaMoveRequest& operator=(const FMercunaMoveRequest& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        uint8 padding_1[0x8]{}; // 0x0
        AActor* GoalActor{}; // 0x8
        uint8 padding_2[0x30]{}; // 0x10

        // Functions.
    };


}
