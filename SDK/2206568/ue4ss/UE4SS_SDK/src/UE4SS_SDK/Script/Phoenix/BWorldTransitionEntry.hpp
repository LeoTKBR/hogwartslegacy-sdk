#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x50 (unaligned: 0x50, alignment: 0x8)
    struct RC_UE4SS_SDK_API alignas(0x8) FBWorldTransitionEntry
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x50;
        }

        FBWorldTransitionEntry& operator=(const FBWorldTransitionEntry& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FName WorldName{}; // 0x0
        int32 Index{}; // 0x8
        uint8 padding_1[0x8]{}; // 0xC
        FVector Position{}; // 0x14
        float ZRot{}; // 0x20
        uint8 padding_2[0x2C]{}; // 0x24

        // Functions.
    };


}
