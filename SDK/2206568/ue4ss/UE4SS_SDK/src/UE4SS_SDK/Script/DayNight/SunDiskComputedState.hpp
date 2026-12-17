#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>
#include <UE4SS_SDK/Script/DayNight/SunDiskState.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x4C (unaligned: 0x4C, alignment: 0x4)
    struct RC_UE4SS_SDK_API FSunDiskComputedState
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x4C;
        }

        FSunDiskComputedState& operator=(const FSunDiskComputedState& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FSunDiskState State{}; // 0x0
        float Distance{}; // 0x1C
        float size{}; // 0x20
        float BaseScale{}; // 0x24
        FLinearColor Color{}; // 0x28
        float Desaturation{}; // 0x38
        float Brightness{}; // 0x3C
        float HorizonZ{}; // 0x40
        float CoronaBrightnessFactor{}; // 0x44
        float CoronaAlphaFactor{}; // 0x48

        // Functions.
    };


}
