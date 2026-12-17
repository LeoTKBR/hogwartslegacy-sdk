#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x18 (unaligned: 0x18, alignment: 0x4)
    struct RC_UE4SS_SDK_API FLandscapeScalarParameterSeason
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x18;
        }

        FLandscapeScalarParameterSeason& operator=(const FLandscapeScalarParameterSeason& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FName ParameterName{}; // 0x0
        float SpringScalarValue{}; // 0x8
        float SummerScalarValue{}; // 0xC
        float FallScalarValue{}; // 0x10
        float WinterScalarValue{}; // 0x14

        // Functions.
    };


}
