#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Transform.hpp>
#include <UE4SS_SDK/Script/Engine/AnimationAsset.hpp>
#include <UE4SS_SDK/Script/Engine/PoseDataContainer.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x80
    // Size: 0x130 (unaligned: 0x130, alignment: 0x8)
    class RC_UE4SS_SDK_API UPoseAsset : public WSDK::UAnimationAsset
    {
    public:
        // Properties.
        FPoseDataContainer PoseContainer{}; // 0x80
        bool bAdditivePose{}; // 0x110
        uint8 padding_1[0x3]{}; // 0x111
        int32 BasePoseIndex{}; // 0x114
        FName RetargetSource{}; // 0x118
        TArray<FTransform> RetargetSourceAssetReferencePose{}; // 0x120

        // Functions.
    };


}
