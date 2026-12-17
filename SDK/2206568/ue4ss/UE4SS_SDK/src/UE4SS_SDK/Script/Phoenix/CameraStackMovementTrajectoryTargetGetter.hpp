#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CameraStack/CameraStackSecondaryTargetGetter.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector2D.hpp>

namespace WSDK
{
    // Super Size: 0x60
    // Size: 0x98 (unaligned: 0x98, alignment: 0x8)
    class RC_UE4SS_SDK_API UCameraStackMovementTrajectoryTargetGetter : public WSDK::UCameraStackSecondaryTargetGetter
    {
    public:
        // Properties.
        float TimeAhead{}; // 0x60
        FVector2D TargetDistanceAheadRange{}; // 0x64
        FVector2D TargetDistanceSpeedRange{}; // 0x6C
        float InterpolationSpeed{}; // 0x74
        bool bDrawDebug{}; // 0x78
        uint8 padding_1[0x1F]{}; // 0x79

        // Functions.
    };


}
