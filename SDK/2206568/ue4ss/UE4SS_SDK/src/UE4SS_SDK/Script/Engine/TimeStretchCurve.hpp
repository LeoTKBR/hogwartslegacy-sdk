#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/TimeStretchCurveMarker.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    struct RC_UE4SS_SDK_API FTimeStretchCurve
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x28;
        }

        FTimeStretchCurve& operator=(const FTimeStretchCurve& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        float SamplingRate{}; // 0x0
        float CurveValueMinPrecision{}; // 0x4
        TArray<FTimeStretchCurveMarker> Markers{}; // 0x8
        float Sum_dT_i_by_C_i[3]{}; // 0x18
        uint8 padding_1[0x4]{}; // 0x24

        // Functions.
    };


}
