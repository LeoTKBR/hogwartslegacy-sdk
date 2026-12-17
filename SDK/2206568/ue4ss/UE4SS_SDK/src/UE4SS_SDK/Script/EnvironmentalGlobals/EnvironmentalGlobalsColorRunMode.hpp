#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>
#include <UE4SS_SDK/Script/EnvironmentalGlobals/EEnvironmentalGlobalsRunMode.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x28 (unaligned: 0x28, alignment: 0x4)
    struct RC_UE4SS_SDK_API FEnvironmentalGlobalsColorRunMode
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x28;
        }

        FEnvironmentalGlobalsColorRunMode& operator=(const FEnvironmentalGlobalsColorRunMode& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        EEnvironmentalGlobalsRunMode Mode{}; // 0x0
        uint8 padding_1[0x3]{}; // 0x1
        FLinearColor GameDefaultValue{}; // 0x4
        FLinearColor ProbeDefaultValue{}; // 0x14
        bool bUseGameDefaultValue{}; // 0x24
        bool bUseProbeDefaultValue{}; // 0x25
        uint8 padding_2[0x2]{}; // 0x26

        // Functions.
    };


}
