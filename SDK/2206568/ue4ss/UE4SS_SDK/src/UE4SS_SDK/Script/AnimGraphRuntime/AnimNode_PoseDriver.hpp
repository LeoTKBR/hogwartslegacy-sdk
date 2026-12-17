#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AnimGraphRuntime/AnimNode_PoseHandler.hpp>
#include <UE4SS_SDK/Script/AnimGraphRuntime/EPoseDriverOutput.hpp>
#include <UE4SS_SDK/Script/AnimGraphRuntime/EPoseDriverSource.hpp>
#include <UE4SS_SDK/Script/AnimGraphRuntime/PoseDriverTarget.hpp>
#include <UE4SS_SDK/Script/AnimGraphRuntime/RBFParams.hpp>
#include <UE4SS_SDK/Script/Engine/BoneReference.hpp>
#include <UE4SS_SDK/Script/Engine/PoseLink.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x80
    // Size: 0x168 (unaligned: 0x168, alignment: 0x8)
    struct RC_UE4SS_SDK_API FAnimNode_PoseDriver : public WSDK::FAnimNode_PoseHandler
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x168;
        }

        FAnimNode_PoseDriver& operator=(const FAnimNode_PoseDriver& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FPoseLink SourcePose{}; // 0x80
        TArray<FBoneReference> SourceBones{}; // 0x90
        TArray<FBoneReference> OnlyDriveBones{}; // 0xA0
        TArray<FPoseDriverTarget> PoseTargets{}; // 0xB0
        uint8 padding_1[0x30]{}; // 0xC0
        FBoneReference EvalSpaceBone{}; // 0xF0
        FRBFParams RBFParams{}; // 0x100
        EPoseDriverSource DriveSource{}; // 0x12C
        EPoseDriverOutput DriveOutput{}; // 0x12D
        uint8 bOnlyDriveSelectedBones : 1{}; // 0x12E (0x1)
        uint8 padding_2 : 1{}; // 0x12E (0x2)
        uint8 padding_3 : 1{}; // 0x12E (0x4)
        uint8 padding_4 : 1{}; // 0x12E (0x8)
        uint8 padding_5 : 1{}; // 0x12E (0x10)
        uint8 padding_6 : 1{}; // 0x12E (0x20)
        uint8 padding_7 : 1{}; // 0x12E (0x40)
        uint8 padding_8 : 1{}; // 0x12E (0x80)
        uint8 padding_9[0x1]{}; // 0x12F
        int32 LODThreshold{}; // 0x130
        uint8 padding_10[0x34]{}; // 0x134

        // Functions.
    };


}
