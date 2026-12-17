#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0xC (unaligned: 0xC, alignment: 0x4)
    struct RC_UE4SS_SDK_API FObjectSpawnTime
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xC;
        }

        FObjectSpawnTime& operator=(const FObjectSpawnTime& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        int32 Spawn24Hour{}; // 0x0
        int32 SpawnMinute{}; // 0x4
        int32 SpawnSecond{}; // 0x8

        // Functions.
    };


}
