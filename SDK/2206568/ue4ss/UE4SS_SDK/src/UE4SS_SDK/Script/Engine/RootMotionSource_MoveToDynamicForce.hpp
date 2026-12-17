#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/RootMotionSource.hpp>

namespace WSDK
{
    class UCurveFloat;
    class UCurveVector;

    // Super Size: 0xA0
    // Size: 0xD0 (unaligned: 0xD0, alignment: 0x10)
    struct RC_UE4SS_SDK_API FRootMotionSource_MoveToDynamicForce : public WSDK::FRootMotionSource
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xD0;
        }

        FRootMotionSource_MoveToDynamicForce& operator=(const FRootMotionSource_MoveToDynamicForce& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FVector StartLocation{}; // 0x98
        FVector InitialTargetLocation{}; // 0xA4
        FVector TargetLocation{}; // 0xB0
        bool bRestrictSpeedToExpected{}; // 0xBC
        uint8 padding_1[0x3]{}; // 0xBD
        UCurveVector* PathOffsetCurve{}; // 0xC0
        UCurveFloat* TimeMappingCurve{}; // 0xC8

        // Functions.
    };


}
