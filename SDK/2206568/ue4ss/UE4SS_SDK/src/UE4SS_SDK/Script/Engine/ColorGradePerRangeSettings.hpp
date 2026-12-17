#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector4.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x50 (unaligned: 0x50, alignment: 0x10)
    struct RC_UE4SS_SDK_API FColorGradePerRangeSettings
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x50;
        }

        FColorGradePerRangeSettings& operator=(const FColorGradePerRangeSettings& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FVector4 Saturation{}; // 0x0
        FVector4 Contrast{}; // 0x10
        FVector4 Gamma{}; // 0x20
        FVector4 Gain{}; // 0x30
        FVector4 Offset{}; // 0x40

        // Functions.
    };


}
