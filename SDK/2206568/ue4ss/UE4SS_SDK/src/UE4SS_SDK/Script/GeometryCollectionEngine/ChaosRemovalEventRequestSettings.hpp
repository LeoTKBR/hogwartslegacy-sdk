#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/GeometryCollectionEngine/EChaosRemovalSortMethod.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x10 (unaligned: 0x10, alignment: 0x4)
    struct RC_UE4SS_SDK_API FChaosRemovalEventRequestSettings
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x10;
        }

        FChaosRemovalEventRequestSettings& operator=(const FChaosRemovalEventRequestSettings& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        int32 MaxNumberOfResults{}; // 0x0
        float MinMass{}; // 0x4
        float MaxDistance{}; // 0x8
        EChaosRemovalSortMethod SortMethod{}; // 0xC
        uint8 padding_1[0x3]{}; // 0xD

        // Functions.
    };


}
