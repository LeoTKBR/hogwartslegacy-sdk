#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x18 (unaligned: 0x18, alignment: 0x4)
    struct RC_UE4SS_SDK_API FSimpleTopologyParams
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x18;
        }

        FSimpleTopologyParams& operator=(const FSimpleTopologyParams& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FVector Center{}; // 0x0
        float VoxelSize{}; // 0xC
        float SweepDistanceZ{}; // 0x10
        bool bUseBoxSweeps{}; // 0x14
        bool bSolidsOnly{}; // 0x15
        bool bTraceComplex{}; // 0x16
        bool bForceSynchronous{}; // 0x17

        // Functions.
    };


}
