#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/RichCurve.hpp>

namespace WSDK
{
    class UCurveVector2D;

    // Super Size: 0x0
    // Size: 0x108 (unaligned: 0x108, alignment: 0x8)
    struct RC_UE4SS_SDK_API FRuntimeCurveVector2D
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x108;
        }

        FRuntimeCurveVector2D& operator=(const FRuntimeCurveVector2D& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FRichCurve VectorCurves[2]{}; // 0x0
        UCurveVector2D* ExternalCurve{}; // 0x100

        // Functions.
    };


}
