#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Guid.hpp>
#include <UE4SS_SDK/Script/Engine/AnimNode_Base.hpp>
#include <UE4SS_SDK/Script/Engine/ECurveBlendOption.hpp>
#include <UE4SS_SDK/Script/Engine/InputBlendPose.hpp>
#include <UE4SS_SDK/Script/Engine/PerBoneBlendWeight.hpp>
#include <UE4SS_SDK/Script/Engine/PoseLink.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    // Super Size: 0x10
    // Size: 0xC0 (unaligned: 0xC0, alignment: 0x8)
    struct RC_UE4SS_SDK_API FAnimNode_LayeredBoneBlend : public WSDK::FAnimNode_Base
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xC0;
        }

        FAnimNode_LayeredBoneBlend& operator=(const FAnimNode_LayeredBoneBlend& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FPoseLink BasePose{}; // 0x10
        TArray<FPoseLink> BlendPoses{}; // 0x20
        TArray<FInputBlendPose> LayerSetup{}; // 0x30
        TArray<float> BlendWeights{}; // 0x40
        bool bMeshSpaceRotationBlend{}; // 0x50
        bool bMeshSpaceScaleBlend{}; // 0x51
        TEnumAsByte<ECurveBlendOption::Type> CurveBlendOption{}; // 0x52
        bool bBlendRootMotionBasedOnRootBone{}; // 0x53
        uint8 padding_1[0x4]{}; // 0x54
        int32 LODThreshold{}; // 0x58
        uint8 padding_2[0x4]{}; // 0x5C
        TArray<FPerBoneBlendWeight> PerBoneBlendWeights{}; // 0x60
        FGuid SkeletonGuid{}; // 0x70
        FGuid VirtualBoneGuid{}; // 0x80
        uint8 padding_3[0x30]{}; // 0x90

        // Functions.
    };


}
