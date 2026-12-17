#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x1C (unaligned: 0x1C, alignment: 0x4)
    struct RC_UE4SS_SDK_API FSunDiskState
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x1C;
        }

        FSunDiskState& operator=(const FSunDiskState& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FVector SunDir{}; // 0x0
        float SunAltitudeAngle{}; // 0xC
        float SunAzimuthAngle{}; // 0x10
        float SunIllusionScale{}; // 0x14
        bool bValid{}; // 0x18
        uint8 padding_1[0x3]{}; // 0x19

        // Functions.
    };


}
