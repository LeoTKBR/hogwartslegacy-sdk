#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/GeometryCollectionEngine/EChaosTrailingSortMethod.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x18 (unaligned: 0x18, alignment: 0x4)
    struct RC_UE4SS_SDK_API FChaosTrailingEventRequestSettings
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x18;
        }

        FChaosTrailingEventRequestSettings& operator=(const FChaosTrailingEventRequestSettings& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        int32 MaxNumberOfResults{}; // 0x0
        float MinMass{}; // 0x4
        float MinSpeed{}; // 0x8
        float MinAngularSpeed{}; // 0xC
        float MaxDistance{}; // 0x10
        EChaosTrailingSortMethod SortMethod{}; // 0x14
        uint8 padding_1[0x3]{}; // 0x15

        // Functions.
    };


}
