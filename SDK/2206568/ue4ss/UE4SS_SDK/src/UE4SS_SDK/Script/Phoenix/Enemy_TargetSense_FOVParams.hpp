#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x30 (unaligned: 0x30, alignment: 0x4)
    struct RC_UE4SS_SDK_API FEnemy_TargetSense_FOVParams
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x30;
        }

        FEnemy_TargetSense_FOVParams& operator=(const FEnemy_TargetSense_FOVParams& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        float FOV{}; // 0x0
        float Distance{}; // 0x4
        float Height{}; // 0x8
        float MinHeight{}; // 0xC
        float NegativeHeight{}; // 0x10
        float NegativeMinHeight{}; // 0x14
        float FalloffScale{}; // 0x18
        float HearingRadius{}; // 0x1C
        float DistanceInstant{}; // 0x20
        float HearingRadiusInstant{}; // 0x24
        float DistanceAdd{}; // 0x28
        float HearingRadiusAdd{}; // 0x2C

        // Functions.
    };


}
