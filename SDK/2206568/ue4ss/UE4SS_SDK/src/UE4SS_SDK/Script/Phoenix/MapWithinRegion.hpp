#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class APhoenixMapRegion;

    // Super Size: 0x0
    // Size: 0x30 (unaligned: 0x30, alignment: 0x8)
    struct RC_UE4SS_SDK_API FMapWithinRegion
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x30;
        }

        FMapWithinRegion& operator=(const FMapWithinRegion& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        APhoenixMapRegion* Region{}; // 0x0
        APhoenixMapRegion* SubRegion{}; // 0x8
        APhoenixMapRegion* LevelRegion{}; // 0x10
        APhoenixMapRegion* InnerLevelRegion{}; // 0x18
        FString RegionName{}; // 0x20

        // Functions.
    };


}
