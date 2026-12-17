#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>

namespace WSDK
{
    class UCurveLinearColor;

    // Super Size: 0x0
    // Size: 0x88 (unaligned: 0x88, alignment: 0x8)
    struct RC_UE4SS_SDK_API FFluidSimParams
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x88;
        }

        FFluidSimParams& operator=(const FFluidSimParams& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        bool Enabled{}; // 0x0
        bool DrawDebugBounds{}; // 0x1
        bool Optimize{}; // 0x2
        uint8 padding_1[0x1]{}; // 0x3
        float OptimizationThreshold{}; // 0x4
        FVector VolumeScale{}; // 0x8
        FVector ComputeDimensions{}; // 0x14
        UCurveLinearColor* ColorCurve{}; // 0x20
        float ColorCurveScale{}; // 0x28
        float ColorIntensity{}; // 0x2C
        bool FadeEdges{}; // 0x30
        uint8 padding_2[0x3]{}; // 0x31
        FVector BuoyancyGravity{}; // 0x34
        bool LocalSpaceBuoyancyGravity{}; // 0x40
        uint8 padding_3[0x3]{}; // 0x41
        float MotionVectorStrength{}; // 0x44
        bool VolumeMotion{}; // 0x48
        uint8 padding_4[0x3]{}; // 0x49
        float VelocityDissipation{}; // 0x4C
        float SourceDissipation{}; // 0x50
        float Vorticity{}; // 0x54
        float VorticityTrails{}; // 0x58
        uint8 padding_5[0x8]{}; // 0x5C
        float TimeStep{}; // 0x64
        int32 iterations{}; // 0x68
        float Density{}; // 0x6C
        uint8 padding_6[0x1]{}; // 0x70
        bool SlowLighting{}; // 0x71
        uint8 padding_7[0x2]{}; // 0x72
        float EdgeFadeScale{}; // 0x74
        float EdgeFadeBias{}; // 0x78
        uint8 padding_8[0xC]{}; // 0x7C

        // Functions.
    };


}
