#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/AnimNode_Base.hpp>
#include <UE4SS_SDK/Script/Engine/BoneReference.hpp>
#include <UE4SS_SDK/Script/Engine/PoseLink.hpp>

namespace WSDK
{
    // Super Size: 0x10
    // Size: 0x78 (unaligned: 0x78, alignment: 0x8)
    struct RC_UE4SS_SDK_API FAnimNode_AimWithPivot : public WSDK::FAnimNode_Base
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x78;
        }

        FAnimNode_AimWithPivot& operator=(const FAnimNode_AimWithPivot& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FPoseLink BasePose{}; // 0x10
        FBoneReference PivotBone{}; // 0x20
        FBoneReference LeverBone{}; // 0x30
        FVector UpAxisInLeverSpace{}; // 0x40
        FVector ForwardAxisInLeverSpace{}; // 0x4C
        FBoneReference GuideBone{}; // 0x58
        float AimAlpha{}; // 0x68
        FVector TargetInWorldSpace{}; // 0x6C

        // Functions.
    };


}
