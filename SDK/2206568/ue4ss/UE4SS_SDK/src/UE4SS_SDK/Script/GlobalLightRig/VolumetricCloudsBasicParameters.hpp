#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x18 (unaligned: 0x18, alignment: 0x4)
    struct RC_UE4SS_SDK_API FVolumetricCloudsBasicParameters
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x18;
        }

        FVolumetricCloudsBasicParameters& operator=(const FVolumetricCloudsBasicParameters& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        float Ambient{}; // 0x0
        float light{}; // 0x4
        float Extinction{}; // 0x8
        float PowderExtinction{}; // 0xC
        float PowderStrength{}; // 0x10
        float FinalOutput{}; // 0x14

        // Functions.
    };


}
