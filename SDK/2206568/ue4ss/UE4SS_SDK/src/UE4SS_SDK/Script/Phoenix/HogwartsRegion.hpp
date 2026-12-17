#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class UBeaconInfo;

    // Super Size: 0x0
    // Size: 0x30 (unaligned: 0x30, alignment: 0x8)
    struct RC_UE4SS_SDK_API FHogwartsRegion
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x30;
        }

        FHogwartsRegion& operator=(const FHogwartsRegion& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        UBeaconInfo* Region{}; // 0x0
        TArray<UBeaconInfo*> RegionsIcons{}; // 0x8
        FName RequiredLock1{}; // 0x18
        UBeaconInfo* AlertBeacon{}; // 0x20
        uint8 padding_1[0x8]{}; // 0x28

        // Functions.
    };


}
