#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Rotator.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x44 (unaligned: 0x44, alignment: 0x4)
    struct RC_UE4SS_SDK_API FInstancedTrailPlacement
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x44;
        }

        FInstancedTrailPlacement& operator=(const FInstancedTrailPlacement& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FRotator InitialRotation{}; // 0x0
        bool bInitialRotation{}; // 0xC
        uint8 padding_1[0x3]{}; // 0xD
        float RandomRotationDegrees{}; // 0x10
        bool bRandomRotation{}; // 0x14
        uint8 padding_2[0x3]{}; // 0x15
        float UpDown{}; // 0x18
        bool bUpDown{}; // 0x1C
        uint8 padding_3[0x3]{}; // 0x1D
        float LeftRight{}; // 0x20
        bool bLeftRight{}; // 0x24
        uint8 padding_4[0x3]{}; // 0x25
        float ForeAft{}; // 0x28
        bool bForeAft{}; // 0x2C
        uint8 padding_5[0x3]{}; // 0x2D
        float DirRotation{}; // 0x30
        bool bDirRotation{}; // 0x34
        bool bOnGround{}; // 0x35
        uint8 padding_6[0x2]{}; // 0x36
        float OnGroundTraceDepth{}; // 0x38
        float OnGroundZTweak{}; // 0x3C
        float OnGroundZTweakRandomizePercent{}; // 0x40

        // Functions.
    };


}
