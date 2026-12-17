#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AvaAnimation/PoseUtilityIK.hpp>
#include <UE4SS_SDK/Script/AvaAnimation/PoseUtilityRFK.hpp>
#include <UE4SS_SDK/Script/Engine/BoneReference.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x1E0 (unaligned: 0x1E0, alignment: 0x8)
    struct RC_UE4SS_SDK_API FPoseUtilityBipedController
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x1E0;
        }

        FPoseUtilityBipedController& operator=(const FPoseUtilityBipedController& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FBoneReference Pelvis{}; // 0x0
        FBoneReference PelvisTarget{}; // 0x10
        FPoseUtilityIK RightLeg{}; // 0x20
        FPoseUtilityIK LeftLeg{}; // 0x5C
        FPoseUtilityRFK Spine{}; // 0x98
        FPoseUtilityIK RightArm{}; // 0x100
        FPoseUtilityIK LeftArm{}; // 0x13C
        FPoseUtilityRFK Neck{}; // 0x178

        // Functions.
    };


}
