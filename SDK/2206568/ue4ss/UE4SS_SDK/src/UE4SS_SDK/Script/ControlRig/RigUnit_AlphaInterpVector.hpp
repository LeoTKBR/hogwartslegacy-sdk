#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/ControlRig/RigUnit_SimBase.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/InputRange.hpp>
#include <UE4SS_SDK/Script/Engine/InputScaleBiasClamp.hpp>

namespace WSDK
{
    // Super Size: 0x8
    // Size: 0x88 (unaligned: 0x88, alignment: 0x8)
    struct RC_UE4SS_SDK_API FRigUnit_AlphaInterpVector : public WSDK::FRigUnit_SimBase
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x88;
        }

        FRigUnit_AlphaInterpVector& operator=(const FRigUnit_AlphaInterpVector& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FVector Value{}; // 0x8
        float Scale{}; // 0x14
        float Bias{}; // 0x18
        bool bMapRange{}; // 0x1C
        uint8 padding_1[0x3]{}; // 0x1D
        FInputRange InRange{}; // 0x20
        FInputRange OutRange{}; // 0x28
        bool bClampResult{}; // 0x30
        uint8 padding_2[0x3]{}; // 0x31
        float ClampMin{}; // 0x34
        float ClampMax{}; // 0x38
        bool bInterpResult{}; // 0x3C
        uint8 padding_3[0x3]{}; // 0x3D
        float InterpSpeedIncreasing{}; // 0x40
        float InterpSpeedDecreasing{}; // 0x44
        FVector Result{}; // 0x48
        FInputScaleBiasClamp ScaleBiasClamp{}; // 0x54
        uint8 padding_4[0x4]{}; // 0x84

        // Functions.
    };


}
