#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/SoftObjectPath.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x20 (unaligned: 0x20, alignment: 0x8)
    struct RC_UE4SS_SDK_API FSoundDebugEntry
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x20;
        }

        FSoundDebugEntry& operator=(const FSoundDebugEntry& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FName DebugName{}; // 0x0
        FSoftObjectPath Sound{}; // 0x8

        // Functions.
    };


}
