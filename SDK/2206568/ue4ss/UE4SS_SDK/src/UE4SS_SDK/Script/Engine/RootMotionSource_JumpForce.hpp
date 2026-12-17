#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Rotator.hpp>
#include <UE4SS_SDK/Script/Engine/RootMotionSource.hpp>

namespace WSDK
{
    class UCurveFloat;
    class UCurveVector;

    // Super Size: 0xA0
    // Size: 0xD0 (unaligned: 0xD0, alignment: 0x10)
    struct RC_UE4SS_SDK_API FRootMotionSource_JumpForce : public WSDK::FRootMotionSource
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xD0;
        }

        FRootMotionSource_JumpForce& operator=(const FRootMotionSource_JumpForce& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FRotator Rotation{}; // 0x98
        float Distance{}; // 0xA4
        float Height{}; // 0xA8
        bool bDisableTimeout{}; // 0xAC
        uint8 padding_1[0x3]{}; // 0xAD
        UCurveVector* PathOffsetCurve{}; // 0xB0
        UCurveFloat* TimeMappingCurve{}; // 0xB8
        uint8 padding_2[0x10]{}; // 0xC0

        // Functions.
    };


}
