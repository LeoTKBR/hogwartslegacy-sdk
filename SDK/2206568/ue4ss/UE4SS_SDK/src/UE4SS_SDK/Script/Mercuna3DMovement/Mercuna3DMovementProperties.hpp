#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Mercuna3DMovement/Mercuna3DMovementAccelerations.hpp>
#include <UE4SS_SDK/Script/Mercuna3DMovement/Mercuna3DMovementWorldAccelerations.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x3C (unaligned: 0x3C, alignment: 0x4)
    struct RC_UE4SS_SDK_API FMercuna3DMovementProperties
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x3C;
        }

        FMercuna3DMovementProperties& operator=(const FMercuna3DMovementProperties& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        float MaxSpeed{}; // 0x0
        FVector MaxAccel{}; // 0x4
        FMercuna3DMovementAccelerations MaxAccelerations{}; // 0x10
        float MaxAngSpeed{}; // 0x1C
        float MaxPitchRate{}; // 0x20
        float MaxYawRate{}; // 0x24
        float MaxRollRate{}; // 0x28
        float MaxAngAccel{}; // 0x2C
        bool bEnableWorldAccelerationLimits{}; // 0x30
        uint8 padding_1[0x3]{}; // 0x31
        FMercuna3DMovementWorldAccelerations WorldAccelerationLimits{}; // 0x34

        // Functions.
    };


}
