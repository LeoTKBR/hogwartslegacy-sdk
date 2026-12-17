#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/RuntimeFloatCurve.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x120 (unaligned: 0x120, alignment: 0x8)
    struct RC_UE4SS_SDK_API FMovementEventData
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x120;
        }

        FMovementEventData& operator=(const FMovementEventData& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FName MovementEventName{}; // 0x0
        float MinApproachAngle{}; // 0x8
        float MaximumAngleForCommitment{}; // 0xC
        FRuntimeFloatCurve TimeToLocationCurve{}; // 0x10
        FRuntimeFloatCurve TimeToRotationCurve{}; // 0x98

        // Functions.
    };


}
