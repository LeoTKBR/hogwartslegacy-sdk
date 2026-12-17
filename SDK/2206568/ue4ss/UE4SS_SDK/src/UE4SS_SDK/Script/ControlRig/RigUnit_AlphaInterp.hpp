#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/ControlRig/RigUnit_SimBase.hpp>
#include <UE4SS_SDK/Script/Engine/InputRange.hpp>
#include <UE4SS_SDK/Script/Engine/InputScaleBiasClamp.hpp>

namespace WSDK
{
    // Super Size: 0x8
    // Size: 0x78 (unaligned: 0x78, alignment: 0x8)
    struct RC_UE4SS_SDK_API FRigUnit_AlphaInterp : public WSDK::FRigUnit_SimBase
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x78;
        }

        FRigUnit_AlphaInterp& operator=(const FRigUnit_AlphaInterp& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        float Value{}; // 0x8
        float Scale{}; // 0xC
        float Bias{}; // 0x10
        bool bMapRange{}; // 0x14
        uint8 padding_1[0x3]{}; // 0x15
        FInputRange InRange{}; // 0x18
        FInputRange OutRange{}; // 0x20
        bool bClampResult{}; // 0x28
        uint8 padding_2[0x3]{}; // 0x29
        float ClampMin{}; // 0x2C
        float ClampMax{}; // 0x30
        bool bInterpResult{}; // 0x34
        uint8 padding_3[0x3]{}; // 0x35
        float InterpSpeedIncreasing{}; // 0x38
        float InterpSpeedDecreasing{}; // 0x3C
        float Result{}; // 0x40
        FInputScaleBiasClamp ScaleBiasClamp{}; // 0x44
        uint8 padding_4[0x4]{}; // 0x74

        // Functions.
    };


}
