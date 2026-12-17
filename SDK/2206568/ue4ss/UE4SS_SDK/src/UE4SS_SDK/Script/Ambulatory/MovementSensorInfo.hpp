#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Ambulatory/EMovementSensorType.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Transform.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x80 (unaligned: 0x80, alignment: 0x10)
    struct RC_UE4SS_SDK_API FMovementSensorInfo
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x80;
        }

        FMovementSensorInfo& operator=(const FMovementSensorInfo& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        EMovementSensorType SensorType{}; // 0x0
        uint8 padding_1[0x3]{}; // 0x1
        FVector Location{}; // 0x4
        FVector normal{}; // 0x10
        FVector MoveNormal{}; // 0x1C
        uint8 padding_2[0x8]{}; // 0x28
        FTransform MoveTransform{}; // 0x30
        FVector MoveVelocity{}; // 0x60
        float Time{}; // 0x6C
        float TimeUntilImpact{}; // 0x70
        uint8 padding_3[0xC]{}; // 0x74

        // Functions.
    };


}
