#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x10 (unaligned: 0x10, alignment: 0x8)
    struct RC_UE4SS_SDK_API alignas(0x8) FActorComponentDuplicatedObjectData
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x10;
        }

        FActorComponentDuplicatedObjectData& operator=(const FActorComponentDuplicatedObjectData& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        uint8 padding_1[0x10]{}; // 0x0

        // Functions.
    };


}
