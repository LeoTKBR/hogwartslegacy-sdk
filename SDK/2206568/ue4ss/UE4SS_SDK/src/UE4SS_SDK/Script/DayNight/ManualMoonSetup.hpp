#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/DayNight/EMoonPhaseName.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x18 (unaligned: 0x18, alignment: 0x4)
    struct RC_UE4SS_SDK_API FManualMoonSetup
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x18;
        }

        FManualMoonSetup& operator=(const FManualMoonSetup& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        EMoonPhaseName Phase{}; // 0x0
        uint8 padding_1[0x3]{}; // 0x1
        float PhasePercent{}; // 0x4
        float LightingAngle{}; // 0x8
        float SizeFactorPercent{}; // 0xC
        float BloodPercent{}; // 0x10
        bool bOverride_Phase{}; // 0x14
        bool bOverride_SizeFactor{}; // 0x15
        bool bOverride_Blood{}; // 0x16
        uint8 padding_2[0x1]{}; // 0x17

        // Functions.
    };


}
