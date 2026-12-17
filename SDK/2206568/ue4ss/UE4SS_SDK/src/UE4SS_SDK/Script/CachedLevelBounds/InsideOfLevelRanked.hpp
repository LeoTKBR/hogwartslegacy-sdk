#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CachedLevelBounds/InsideOfLevel.hpp>

namespace WSDK
{
    // Super Size: 0x34
    // Size: 0x38 (unaligned: 0x38, alignment: 0x4)
    struct RC_UE4SS_SDK_API FInsideOfLevelRanked : public WSDK::FInsideOfLevel
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x38;
        }

        FInsideOfLevelRanked& operator=(const FInsideOfLevelRanked& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        float Rank{}; // 0x34

        // Functions.
    };


}
