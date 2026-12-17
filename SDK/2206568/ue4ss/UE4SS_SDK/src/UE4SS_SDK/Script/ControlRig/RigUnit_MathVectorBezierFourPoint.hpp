#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/ControlRig/CRFourPointBezier.hpp>
#include <UE4SS_SDK/Script/ControlRig/RigUnit_MathVectorBase.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>

namespace WSDK
{
    // Super Size: 0x8
    // Size: 0x58 (unaligned: 0x58, alignment: 0x8)
    struct RC_UE4SS_SDK_API FRigUnit_MathVectorBezierFourPoint : public WSDK::FRigUnit_MathVectorBase
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x58;
        }

        FRigUnit_MathVectorBezierFourPoint& operator=(const FRigUnit_MathVectorBezierFourPoint& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FCRFourPointBezier Bezier{}; // 0x8
        float T{}; // 0x38
        FVector Result{}; // 0x3C
        FVector Tangent{}; // 0x48
        uint8 padding_1[0x4]{}; // 0x54

        // Functions.
    };


}
