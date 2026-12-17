#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/ControlRig/CRSimPoint.hpp>
#include <UE4SS_SDK/Script/ControlRig/RigUnit_SimBase.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>

namespace WSDK
{
    // Super Size: 0x8
    // Size: 0x70 (unaligned: 0x70, alignment: 0x8)
    struct RC_UE4SS_SDK_API FRigUnit_VerletIntegrateVector : public WSDK::FRigUnit_SimBase
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x70;
        }

        FRigUnit_VerletIntegrateVector& operator=(const FRigUnit_VerletIntegrateVector& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FVector Target{}; // 0x8
        float Strength{}; // 0x14
        float Damp{}; // 0x18
        float Blend{}; // 0x1C
        FVector Position{}; // 0x20
        FVector Velocity{}; // 0x2C
        FVector Acceleration{}; // 0x38
        FCRSimPoint Point{}; // 0x44
        bool bInitialized{}; // 0x6C
        uint8 padding_1[0x3]{}; // 0x6D

        // Functions.
    };


}
