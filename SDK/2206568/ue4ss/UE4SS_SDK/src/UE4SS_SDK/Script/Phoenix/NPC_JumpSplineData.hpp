#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>

namespace WSDK
{
    class ANPC_Spline;

    // Super Size: 0x0
    // Size: 0x40 (unaligned: 0x40, alignment: 0x8)
    struct RC_UE4SS_SDK_API FNPC_JumpSplineData
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x40;
        }

        FNPC_JumpSplineData& operator=(const FNPC_JumpSplineData& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        ANPC_Spline* SplinePtr{}; // 0x0
        bool bLimitMinMaxSpeed{}; // 0x8
        uint8 padding_1[0x3]{}; // 0x9
        float MinSpeed{}; // 0xC
        float MaxSpeed{}; // 0x10
        float SpeedScale{}; // 0x14
        float GravityScalePostApex{}; // 0x18
        float GravityScalePostApexInterpRate{}; // 0x1C
        bool bOverrideStartSpeed{}; // 0x20
        uint8 padding_2[0x3]{}; // 0x21
        float OverrideStartSpeed{}; // 0x24
        bool bOverrideGravity{}; // 0x28
        uint8 padding_3[0x3]{}; // 0x29
        float OverrideGravity{}; // 0x2C
        float RotateToFaceRate{}; // 0x30
        float InterpToSplineInitialRate{}; // 0x34
        float InterpToSplineRate{}; // 0x38
        uint8 padding_4[0x4]{}; // 0x3C

        // Functions.
    };


}
