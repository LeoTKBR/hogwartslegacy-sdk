#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/EGameEvent_Intensity.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x38 (unaligned: 0x38, alignment: 0x8)
    struct RC_UE4SS_SDK_API alignas(0x8) FPlayer_FootfallData
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x38;
        }

        FPlayer_FootfallData& operator=(const FPlayer_FootfallData& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        uint8 padding_1[0x14]{}; // 0x0
        float PingDistance{}; // 0x14
        float MinSpeed{}; // 0x18
        float MaxSpeed{}; // 0x1C
        float MinRange{}; // 0x20
        float MaxRange{}; // 0x24
        EGameEvent_Intensity Intensity{}; // 0x28
        uint8 padding_2[0x3]{}; // 0x29
        float MinDisillusionmentRange{}; // 0x2C
        float MaxDisillusionmentRange{}; // 0x30
        EGameEvent_Intensity DisillusionmentIntensity{}; // 0x34
        uint8 padding_3[0x3]{}; // 0x35

        // Functions.
    };


}
