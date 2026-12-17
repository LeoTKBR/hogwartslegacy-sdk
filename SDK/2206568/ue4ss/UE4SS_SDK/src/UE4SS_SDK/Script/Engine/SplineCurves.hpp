#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/InterpCurveFloat.hpp>
#include <UE4SS_SDK/Script/CoreUObject/InterpCurveQuat.hpp>
#include <UE4SS_SDK/Script/CoreUObject/InterpCurveVector.hpp>

namespace WSDK
{
    class USplineMetadata;

    // Super Size: 0x0
    // Size: 0x70 (unaligned: 0x70, alignment: 0x8)
    struct RC_UE4SS_SDK_API FSplineCurves
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x70;
        }

        FSplineCurves& operator=(const FSplineCurves& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FInterpCurveVector Position{}; // 0x0
        FInterpCurveQuat Rotation{}; // 0x18
        FInterpCurveVector Scale{}; // 0x30
        FInterpCurveFloat ReparamTable{}; // 0x48
        USplineMetadata* MetaData{}; // 0x60
        uint32 Version{}; // 0x68
        uint8 padding_1[0x4]{}; // 0x6C

        // Functions.
    };


}
