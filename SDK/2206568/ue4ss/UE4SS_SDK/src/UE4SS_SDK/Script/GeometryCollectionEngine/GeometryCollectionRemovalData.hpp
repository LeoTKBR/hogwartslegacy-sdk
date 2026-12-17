#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector2D.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x14 (unaligned: 0x14, alignment: 0x4)
    struct RC_UE4SS_SDK_API FGeometryCollectionRemovalData
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x14;
        }

        FGeometryCollectionRemovalData& operator=(const FGeometryCollectionRemovalData& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        bool bRemoveOnMaxSleep{}; // 0x0
        bool bShrinkOnMaxSleep{}; // 0x1
        uint8 padding_1[0x2]{}; // 0x2
        FVector2D MaximumSleepTime{}; // 0x4
        FVector2D RemovalDuration{}; // 0xC

        // Functions.
    };


}
