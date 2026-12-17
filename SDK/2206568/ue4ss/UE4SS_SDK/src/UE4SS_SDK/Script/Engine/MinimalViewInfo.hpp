#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Rotator.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector2D.hpp>
#include <UE4SS_SDK/Script/Engine/ECameraProjectionMode.hpp>
#include <UE4SS_SDK/Script/Engine/PostProcessSettings.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x680 (unaligned: 0x680, alignment: 0x10)
    struct RC_UE4SS_SDK_API FMinimalViewInfo
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x680;
        }

        FMinimalViewInfo& operator=(const FMinimalViewInfo& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FVector Location{}; // 0x0
        FRotator Rotation{}; // 0xC
        float FOV{}; // 0x18
        float DesiredFOV{}; // 0x1C
        float OrthoWidth{}; // 0x20
        float OrthoNearClipPlane{}; // 0x24
        float OrthoFarClipPlane{}; // 0x28
        float AspectRatio{}; // 0x2C
        uint8 bConstrainAspectRatio : 1{}; // 0x30 (0x1)
        uint8 bUseFieldOfViewForLOD : 1{}; // 0x30 (0x2)
        uint8 padding_1 : 1{}; // 0x30 (0x4)
        uint8 padding_2 : 1{}; // 0x30 (0x8)
        uint8 padding_3 : 1{}; // 0x30 (0x10)
        uint8 padding_4 : 1{}; // 0x30 (0x20)
        uint8 padding_5 : 1{}; // 0x30 (0x40)
        uint8 padding_6 : 1{}; // 0x30 (0x80)
        uint8 padding_7[0x3]{}; // 0x31
        TEnumAsByte<ECameraProjectionMode::Type> ProjectionMode{}; // 0x34
        uint8 padding_8[0x3]{}; // 0x35
        float PostProcessBlendWeight{}; // 0x38
        uint8 padding_9[0x4]{}; // 0x3C
        FPostProcessSettings PostProcessSettings{}; // 0x40
        FVector2D OffCenterProjectionOffset{}; // 0x630
        uint8 padding_10[0x48]{}; // 0x638

        // Functions.
    };


}
