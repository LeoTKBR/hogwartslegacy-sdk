#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/OpenColorIO/OpenColorIOColorConversionSettings.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x60 (unaligned: 0x60, alignment: 0x8)
    struct RC_UE4SS_SDK_API FOpenColorIODisplayConfiguration
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x60;
        }

        FOpenColorIODisplayConfiguration& operator=(const FOpenColorIODisplayConfiguration& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        bool bIsEnabled{}; // 0x0
        uint8 padding_1[0x7]{}; // 0x1
        FOpenColorIOColorConversionSettings ColorConfiguration{}; // 0x8

        // Functions.
    };


}
