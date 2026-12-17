#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/ControlRig/RigUnit_SimBase.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Transform.hpp>

namespace WSDK
{
    // Super Size: 0x8
    // Size: 0xE0 (unaligned: 0xE0, alignment: 0x10)
    struct RC_UE4SS_SDK_API FRigUnit_AccumulateTransformLerp : public WSDK::FRigUnit_SimBase
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xE0;
        }

        FRigUnit_AccumulateTransformLerp& operator=(const FRigUnit_AccumulateTransformLerp& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        uint8 padding_1[0x8]{}; // 0x8
        FTransform TargetValue{}; // 0x10
        FTransform InitialValue{}; // 0x40
        float Blend{}; // 0x70
        bool bIntegrateDeltaTime{}; // 0x74
        uint8 padding_2[0xB]{}; // 0x75
        FTransform Result{}; // 0x80
        FTransform AccumulatedValue{}; // 0xB0

        // Functions.
    };


}
