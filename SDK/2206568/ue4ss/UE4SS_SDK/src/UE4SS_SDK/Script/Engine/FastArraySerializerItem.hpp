#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0xC (unaligned: 0xC, alignment: 0x4)
    struct RC_UE4SS_SDK_API FFastArraySerializerItem
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xC;
        }

        FFastArraySerializerItem& operator=(const FFastArraySerializerItem& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        int32 ReplicationID{}; // 0x0
        int32 ReplicationKey{}; // 0x4
        int32 MostRecentArrayReplicationKey{}; // 0x8

        // Functions.
    };


}
