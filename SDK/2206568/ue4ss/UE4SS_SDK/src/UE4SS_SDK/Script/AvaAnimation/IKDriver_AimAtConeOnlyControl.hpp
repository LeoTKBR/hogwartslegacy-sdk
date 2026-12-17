#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AvaAnimation/BoneReferenceEx.hpp>
#include <UE4SS_SDK/Script/AvaAnimation/EAnimationDirections.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Rotator.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector2D.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x78 (unaligned: 0x78, alignment: 0x4)
    struct RC_UE4SS_SDK_API FIKDriver_AimAtConeOnlyControl
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x78;
        }

        FIKDriver_AimAtConeOnlyControl& operator=(const FIKDriver_AimAtConeOnlyControl& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FBoneReferenceEx AimBoneReference{}; // 0x0
        FBoneReferenceEx NeckBoneReference{}; // 0x10
        EAnimationDirections DirectionDriver{}; // 0x20
        uint8 padding_1[0x3]{}; // 0x21
        float YawLimit{}; // 0x24
        float PitchLimit{}; // 0x28
        bool ReduceConeWithSpeed{}; // 0x2C
        uint8 padding_2[0x3]{}; // 0x2D
        float SpeedForReduction{}; // 0x30
        float RatioToReduce{}; // 0x34
        float BackDeadZoneAngle{}; // 0x38
        FRotator ConeRotationOffset{}; // 0x3C
        FRotator TaskRotationOffset{}; // 0x48
        FVector2D BlendSpeedRange{}; // 0x54
        FVector2D Speed2BlendSpeedRange{}; // 0x5C
        float TimeDelay{}; // 0x64
        float DelayStartTime{}; // 0x68
        FVector PrevTargetDirection{}; // 0x6C

        // Functions.
    };


}
