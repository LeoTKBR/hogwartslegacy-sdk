#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector2D.hpp>
#include <UE4SS_SDK/Script/Engine/FloatingPawnMovement.hpp>

namespace WSDK
{
    // Super Size: 0x180
    // Size: 0x3D0 (unaligned: 0x3D0, alignment: 0x8)
    class RC_UE4SS_SDK_API UPhoenixHoverDroneMovementComponent : public WSDK::UFloatingPawnMovement
    {
    public:
        // Properties.
        uint8 padding_1[0x48]{}; // 0x180
        float RotAcceleration{}; // 0x1C8
        float RotDeceleration{}; // 0x1CC
        float MaxPitchRotSpeed{}; // 0x1D0
        float MaxYawRotSpeed{}; // 0x1D4
        float TurboRotAcceleration{}; // 0x1D8
        float TurboRotDeceleration{}; // 0x1DC
        float TurboMaxPitchRotSpeed{}; // 0x1E0
        float TurboMaxYawRotSpeed{}; // 0x1E4
        FVector2D TurboAccelerationRange{}; // 0x1E8
        FVector2D TurboAccelerationAltitudeRange{}; // 0x1F0
        float TurboDeceleration{}; // 0x1F8
        uint8 padding_2[0x1D4]{}; // 0x1FC

        // Functions.
    };


}
