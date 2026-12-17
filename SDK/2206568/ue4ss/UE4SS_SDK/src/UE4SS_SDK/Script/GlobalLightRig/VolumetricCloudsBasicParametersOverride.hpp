#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x14 (unaligned: 0x14, alignment: 0x4)
    struct RC_UE4SS_SDK_API FVolumetricCloudsBasicParametersOverride
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x14;
        }

        FVolumetricCloudsBasicParametersOverride& operator=(const FVolumetricCloudsBasicParametersOverride& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        uint8 bOverride_Ambient : 1{}; // 0x0 (0x1)
        uint8 bOverride_Light : 1{}; // 0x0 (0x2)
        uint8 bOverride_Extinction : 1{}; // 0x0 (0x4)
        uint8 bOverride_PowderExtinction : 1{}; // 0x0 (0x8)
        uint8 bOverride_PowderStrength : 1{}; // 0x0 (0x10)
        uint8 bOverride_FinalOutput : 1{}; // 0x0 (0x20)
        uint8 padding_1 : 1{}; // 0x0 (0x40)
        uint8 padding_2 : 1{}; // 0x0 (0x80)
        uint8 padding_3[0x3]{}; // 0x1
        float Ambient{}; // 0x4
        float light{}; // 0x8
        float PowderExtinction{}; // 0xC
        float FinalOutput{}; // 0x10

        // Functions.
    };


}
