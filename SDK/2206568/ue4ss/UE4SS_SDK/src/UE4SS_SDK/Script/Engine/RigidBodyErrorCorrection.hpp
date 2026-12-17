#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x34 (unaligned: 0x34, alignment: 0x4)
    struct RC_UE4SS_SDK_API FRigidBodyErrorCorrection
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x34;
        }

        FRigidBodyErrorCorrection& operator=(const FRigidBodyErrorCorrection& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        float PingExtrapolation{}; // 0x0
        float PingLimit{}; // 0x4
        float ErrorPerLinearDifference{}; // 0x8
        float ErrorPerAngularDifference{}; // 0xC
        float MaxRestoredStateError{}; // 0x10
        float MaxLinearHardSnapDistance{}; // 0x14
        float PositionLerp{}; // 0x18
        float AngleLerp{}; // 0x1C
        float LinearVelocityCoefficient{}; // 0x20
        float AngularVelocityCoefficient{}; // 0x24
        float ErrorAccumulationSeconds{}; // 0x28
        float ErrorAccumulationDistanceSq{}; // 0x2C
        float ErrorAccumulationSimilarity{}; // 0x30

        // Functions.
    };


}
