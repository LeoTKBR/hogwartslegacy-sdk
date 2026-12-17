#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/ESlaveToSplineUpdateMode.hpp>

namespace WSDK
{
    class AActor;

    // Super Size: 0x0
    // Size: 0x20 (unaligned: 0x20, alignment: 0x8)
    struct RC_UE4SS_SDK_API FSlaveToSplineSlave
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x20;
        }

        FSlaveToSplineSlave& operator=(const FSlaveToSplineSlave& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        AActor* Slave{}; // 0x0
        ESlaveToSplineUpdateMode Mode{}; // 0x8
        uint8 padding_1[0x3]{}; // 0x9
        float DurationFactor{}; // 0xC
        float SplineT{}; // 0x10
        float SplineTReset{}; // 0x14
        bool bUseConstantVelocity{}; // 0x18
        bool bPositionOnly{}; // 0x19
        bool bIncludeScale{}; // 0x1A
        bool bReverseDirection{}; // 0x1B
        bool bDisableCollision{}; // 0x1C
        bool bFollowEnabled{}; // 0x1D
        uint8 padding_2[0x2]{}; // 0x1E

        // Functions.
    };


}
