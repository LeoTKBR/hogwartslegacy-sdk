#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x40 (unaligned: 0x40, alignment: 0x4)
    struct RC_UE4SS_SDK_API FSimSpaceSettings
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x40;
        }

        FSimSpaceSettings& operator=(const FSimSpaceSettings& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        float MasterAlpha{}; // 0x0
        float VelocityScaleZ{}; // 0x4
        float MaxLinearVelocity{}; // 0x8
        float MaxAngularVelocity{}; // 0xC
        float MaxLinearAcceleration{}; // 0x10
        float MaxAngularAcceleration{}; // 0x14
        float ExternalLinearDrag{}; // 0x18
        FVector ExternalLinearDragV{}; // 0x1C
        FVector ExternalLinearVelocity{}; // 0x28
        FVector ExternalAngularVelocity{}; // 0x34

        // Functions.
    };


}
