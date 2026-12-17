#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Rotator.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/GameplayCameras/SimpleCameraShakePattern.hpp>

namespace WSDK
{
    // Super Size: 0x38
    // Size: 0x50 (unaligned: 0x50, alignment: 0x8)
    class RC_UE4SS_SDK_API UConstantCameraShakePattern : public WSDK::USimpleCameraShakePattern
    {
    public:
        // Properties.
        FVector LocationOffset{}; // 0x38
        FRotator RotationOffset{}; // 0x44

        // Functions.
    };


}
