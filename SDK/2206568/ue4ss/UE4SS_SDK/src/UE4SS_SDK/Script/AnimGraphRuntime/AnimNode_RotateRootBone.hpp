#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Rotator.hpp>
#include <UE4SS_SDK/Script/Engine/AnimNode_Base.hpp>
#include <UE4SS_SDK/Script/Engine/InputScaleBiasClamp.hpp>
#include <UE4SS_SDK/Script/Engine/PoseLink.hpp>

namespace WSDK
{
    // Super Size: 0x10
    // Size: 0xA0 (unaligned: 0xA0, alignment: 0x8)
    struct RC_UE4SS_SDK_API FAnimNode_RotateRootBone : public WSDK::FAnimNode_Base
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xA0;
        }

        FAnimNode_RotateRootBone& operator=(const FAnimNode_RotateRootBone& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FPoseLink BasePose{}; // 0x10
        float Pitch{}; // 0x20
        float Yaw{}; // 0x24
        FInputScaleBiasClamp PitchScaleBiasClamp{}; // 0x28
        FInputScaleBiasClamp YawScaleBiasClamp{}; // 0x58
        FRotator MeshToComponent{}; // 0x88
        uint8 padding_1[0xC]{}; // 0x94

        // Functions.
    };


}
