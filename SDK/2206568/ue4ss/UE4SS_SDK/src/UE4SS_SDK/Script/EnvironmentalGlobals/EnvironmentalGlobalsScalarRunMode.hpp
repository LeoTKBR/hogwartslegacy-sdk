#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/EnvironmentalGlobals/EEnvironmentalGlobalsRunMode.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x10 (unaligned: 0x10, alignment: 0x4)
    struct RC_UE4SS_SDK_API FEnvironmentalGlobalsScalarRunMode
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x10;
        }

        FEnvironmentalGlobalsScalarRunMode& operator=(const FEnvironmentalGlobalsScalarRunMode& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        EEnvironmentalGlobalsRunMode Mode{}; // 0x0
        uint8 padding_1[0x3]{}; // 0x1
        float GameDefaultValue{}; // 0x4
        float ProbeDefaultValue{}; // 0x8
        bool bUseGameDefaultValue{}; // 0xC
        bool bUseProbeDefaultValue{}; // 0xD
        uint8 padding_2[0x2]{}; // 0xE

        // Functions.
    };


}
