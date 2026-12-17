#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/BoxSphereBounds.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Phoenix/VegetationInteractionCameraFade.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x90 (unaligned: 0x90, alignment: 0x8)
    struct RC_UE4SS_SDK_API FVegetationInteractionSource
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x90;
        }

        FVegetationInteractionSource& operator=(const FVegetationInteractionSource& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        float Priority{}; // 0x0
        FBoxSphereBounds Bounds{}; // 0x4
        FVector WorldPosition{}; // 0x20
        float InnerRadius{}; // 0x2C
        float OuterRadius{}; // 0x30
        float ForceScalingMultiplier{}; // 0x34
        float MaxAngleMultiplier{}; // 0x38
        uint8 padding_1[0x4]{}; // 0x3C
        FVegetationInteractionCameraFade CameraFade{}; // 0x40
        FVector CameraFadeTarget{}; // 0x78
        float CameraFadeBaseZ{}; // 0x84
        float CameraDistanceSquared{}; // 0x88
        bool bOnCamera{}; // 0x8C
        uint8 padding_2[0x3]{}; // 0x8D

        // Functions.
    };


}
