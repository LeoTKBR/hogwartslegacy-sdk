#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0xC (unaligned: 0xC, alignment: 0x4)
    struct RC_UE4SS_SDK_API FLootWeight
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xC;
        }

        FLootWeight& operator=(const FLootWeight& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        int32 WeightMin{}; // 0x0
        int32 WeightMax{}; // 0x4
        int32 ItemIndex{}; // 0x8

        // Functions.
    };


}
