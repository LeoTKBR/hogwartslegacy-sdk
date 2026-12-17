#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector2D.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0xA0 (unaligned: 0xA0, alignment: 0x10)
    struct RC_UE4SS_SDK_API alignas(0x10) FCreatureMountSpawnLocationHandler
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xA0;
        }

        FCreatureMountSpawnLocationHandler& operator=(const FCreatureMountSpawnLocationHandler& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FVector MountBoxSize{}; // 0x0
        float FastMountBoxSizeX{}; // 0xC
        FVector2D MinMaxFloorOffset{}; // 0x10
        float RadiusBuffer{}; // 0x18
        float SweepStepSize{}; // 0x1C
        int32 StepCountPerUpdate{}; // 0x20
        float StepInc{}; // 0x24
        float StepStart{}; // 0x28
        float StepEnd{}; // 0x2C
        bool bSpawnAtRiderZ{}; // 0x30
        bool bDrawDebug{}; // 0x31
        uint8 padding_1[0x6E]{}; // 0x32

        // Functions.
    };


}
