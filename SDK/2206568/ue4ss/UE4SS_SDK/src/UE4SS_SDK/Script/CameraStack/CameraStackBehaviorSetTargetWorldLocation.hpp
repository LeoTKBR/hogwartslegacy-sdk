#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CameraStack/CameraStackBehaviorBlend.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>

namespace WSDK
{
    // Super Size: 0x1B8
    // Size: 0x1C8 (unaligned: 0x1C8, alignment: 0x8)
    class RC_UE4SS_SDK_API UCameraStackBehaviorSetTargetWorldLocation : public WSDK::UCameraStackBehaviorBlend
    {
    public:
        // Properties.
        FVector TargetWorldLocation{}; // 0x1B8
        float PrimaryTargetOffsetFactor{}; // 0x1C4

        // Functions.
    };


}
