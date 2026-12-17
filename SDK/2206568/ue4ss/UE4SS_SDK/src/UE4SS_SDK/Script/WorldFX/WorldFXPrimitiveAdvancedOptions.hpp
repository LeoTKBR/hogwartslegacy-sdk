#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0xC (unaligned: 0xC, alignment: 0x4)
    struct RC_UE4SS_SDK_API FWorldFXPrimitiveAdvancedOptions
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xC;
        }

        FWorldFXPrimitiveAdvancedOptions& operator=(const FWorldFXPrimitiveAdvancedOptions& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        int32 TranslucencySortPriority{}; // 0x0
        float TranslucencySortDistanceOffset{}; // 0x4
        uint8 bReceivesDecals : 1{}; // 0x8 (0x1)
        uint8 bReceivesWeatherDecals : 1{}; // 0x8 (0x2)
        uint8 padding_1[0x3]{}; // 0x9

        // Functions.
    };


}
