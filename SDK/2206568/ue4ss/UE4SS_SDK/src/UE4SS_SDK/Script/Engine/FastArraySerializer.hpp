#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/EFastArraySerializerDeltaFlags.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x108 (unaligned: 0x108, alignment: 0x8)
    struct RC_UE4SS_SDK_API alignas(0x8) FFastArraySerializer
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x108;
        }

        FFastArraySerializer& operator=(const FFastArraySerializer& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        uint8 padding_1[0x54]{}; // 0x0
        int32 ArrayReplicationKey{}; // 0x54
        uint8 padding_2[0xA8]{}; // 0x58
        EFastArraySerializerDeltaFlags DeltaFlags{}; // 0x100
        uint8 padding_3[0x7]{}; // 0x101

        // Functions.
    };


}
