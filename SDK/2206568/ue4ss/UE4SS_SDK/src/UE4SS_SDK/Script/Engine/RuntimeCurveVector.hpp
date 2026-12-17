#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/RichCurve.hpp>

namespace WSDK
{
    class UCurveVector;

    // Super Size: 0x0
    // Size: 0x188 (unaligned: 0x188, alignment: 0x8)
    struct RC_UE4SS_SDK_API FRuntimeCurveVector
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x188;
        }

        FRuntimeCurveVector& operator=(const FRuntimeCurveVector& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FRichCurve VectorCurves[3]{}; // 0x0
        UCurveVector* ExternalCurve{}; // 0x180

        // Functions.
    };


}
