#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/Enemy_MobilityData.hpp>

namespace WSDK
{
    // Super Size: 0x40
    // Size: 0x48 (unaligned: 0x48, alignment: 0x8)
    struct RC_UE4SS_SDK_API FEnemy_DistanceMobilityData : public WSDK::FEnemy_MobilityData
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x48;
        }

        FEnemy_DistanceMobilityData& operator=(const FEnemy_DistanceMobilityData& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        float DistanceMin{}; // 0x40
        float DistanceMax{}; // 0x44

        // Functions.
    };


}
