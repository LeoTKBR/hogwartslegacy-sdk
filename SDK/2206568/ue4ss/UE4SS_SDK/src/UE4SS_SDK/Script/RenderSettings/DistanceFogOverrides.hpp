#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x20 (unaligned: 0x20, alignment: 0x4)
    struct RC_UE4SS_SDK_API FDistanceFogOverrides
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x20;
        }

        FDistanceFogOverrides& operator=(const FDistanceFogOverrides& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        uint8 bOverride_OnOff : 1{}; // 0x0 (0x1)
        uint8 bOverride_FogGradientHorizonOffset : 1{}; // 0x0 (0x2)
        uint8 bOverride_MaxFogOpacityPercent : 1{}; // 0x0 (0x4)
        uint8 bOverride_StartDistance : 1{}; // 0x0 (0x8)
        uint8 bOverride_FullDistance : 1{}; // 0x0 (0x10)
        uint8 bOverride_Thickness : 1{}; // 0x0 (0x20)
        uint8 bOverride_BlendSceneColorPercent : 1{}; // 0x0 (0x40)
        uint8 padding_1 : 1{}; // 0x0 (0x80)
        uint8 padding_2[0x3]{}; // 0x1
        float OnOff{}; // 0x4
        float FogGradientHorizonOffset{}; // 0x8
        float MaxFogOpacityPercent{}; // 0xC
        float StartDistance{}; // 0x10
        float FullDistance{}; // 0x14
        float Thickness{}; // 0x18
        float BlendSceneColorPercent{}; // 0x1C

        // Functions.
    };


}
