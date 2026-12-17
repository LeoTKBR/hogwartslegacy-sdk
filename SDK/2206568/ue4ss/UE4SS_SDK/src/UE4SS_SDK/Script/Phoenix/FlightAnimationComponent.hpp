#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AvaAnimation/BoneReferenceEx.hpp>
#include <UE4SS_SDK/Script/Engine/ActorComponent.hpp>

namespace WSDK
{
    // Super Size: 0xD0
    // Size: 0x130 (unaligned: 0x130, alignment: 0x8)
    class RC_UE4SS_SDK_API UFlightAnimationComponent : public WSDK::UActorComponent
    {
    public:
        // Properties.
        FBoneReferenceEx RootBone{}; // 0xD0
        FBoneReferenceEx NeckBone{}; // 0xE0
        float MinLiftSpeedPercent{}; // 0xF0
        float MaxLiftSpeedPercent{}; // 0xF4
        float MaxLiftAngle{}; // 0xF8
        float MaxNeckRollAngle{}; // 0xFC
        float MinAccelerationPercent{}; // 0x100
        float MaxAnimRate{}; // 0x104
        float MaxAccelerationPercent{}; // 0x108
        float MinVelocityPercent{}; // 0x10C
        float MaxGlideTime{}; // 0x110
        float MinGlideResetTime{}; // 0x114
        float GlideTimeDescentSpeedThreshold{}; // 0x118
        uint8 padding_1[0x14]{}; // 0x11C

        // Functions.
    };


}
