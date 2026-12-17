#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/RootMotionSource.hpp>

namespace WSDK
{
    class UCurveVector;

    // Super Size: 0xA0
    // Size: 0xC0 (unaligned: 0xC0, alignment: 0x10)
    struct RC_UE4SS_SDK_API FRootMotionSource_MoveToForce : public WSDK::FRootMotionSource
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xC0;
        }

        FRootMotionSource_MoveToForce& operator=(const FRootMotionSource_MoveToForce& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FVector StartLocation{}; // 0x98
        FVector TargetLocation{}; // 0xA4
        bool bRestrictSpeedToExpected{}; // 0xB0
        uint8 padding_1[0x7]{}; // 0xB1
        UCurveVector* PathOffsetCurve{}; // 0xB8

        // Functions.
    };


}
