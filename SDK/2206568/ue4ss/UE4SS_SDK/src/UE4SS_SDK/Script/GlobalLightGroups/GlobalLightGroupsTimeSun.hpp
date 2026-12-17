#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/GlobalLightGroups/EGlobalLightGroupsSunAngle.hpp>
#include <UE4SS_SDK/Script/GlobalLightGroups/EGlobalLightGroupsSunDirection.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x10 (unaligned: 0x10, alignment: 0x4)
    struct RC_UE4SS_SDK_API FGlobalLightGroupsTimeSun
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x10;
        }

        FGlobalLightGroupsTimeSun& operator=(const FGlobalLightGroupsTimeSun& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        EGlobalLightGroupsSunAngle Angle{}; // 0x0
        EGlobalLightGroupsSunDirection Direction{}; // 0x1
        uint8 padding_1[0x2]{}; // 0x2
        float AngleOffset{}; // 0x4
        float VarianceMinutesMin{}; // 0x8
        float VarianceMinutesMax{}; // 0xC

        // Functions.
    };


}
