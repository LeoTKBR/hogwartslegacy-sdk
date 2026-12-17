#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CameraStack/ECameraStackResetType.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Rotator.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector2D.hpp>

namespace WSDK
{
    class UFloatProvider;
    class UTransformProvider;

    // Super Size: 0x0
    // Size: 0x30 (unaligned: 0x30, alignment: 0x8)
    struct RC_UE4SS_SDK_API FCameraActionTransitionSettings
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x30;
        }

        FCameraActionTransitionSettings& operator=(const FCameraActionTransitionSettings& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        UFloatProvider* BlendTime{}; // 0x0
        ECameraStackResetType ResetType{}; // 0x8
        uint8 padding_1[0x7]{}; // 0x9
        UTransformProvider* ResetLookAtLocation{}; // 0x10
        FRotator FixedArmRotationValue{}; // 0x18
        FVector2D RotationOffset{}; // 0x24
        bool bLazyBlend{}; // 0x2C
        bool bOldCameraStaysValid{}; // 0x2D
        uint8 padding_2[0x2]{}; // 0x2E

        // Functions.
    };


}
