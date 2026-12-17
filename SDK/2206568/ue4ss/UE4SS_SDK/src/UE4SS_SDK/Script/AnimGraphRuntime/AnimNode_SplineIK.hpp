#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AnimGraphRuntime/AnimNode_SkeletalControlBase.hpp>
#include <UE4SS_SDK/Script/AnimGraphRuntime/ESplineBoneAxis.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Transform.hpp>
#include <UE4SS_SDK/Script/Engine/AlphaBlend.hpp>
#include <UE4SS_SDK/Script/Engine/BoneReference.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0xC8
    // Size: 0x270 (unaligned: 0x270, alignment: 0x8)
    struct RC_UE4SS_SDK_API FAnimNode_SplineIK : public WSDK::FAnimNode_SkeletalControlBase
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x270;
        }

        FAnimNode_SplineIK& operator=(const FAnimNode_SplineIK& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FBoneReference StartBone{}; // 0xC8
        FBoneReference EndBone{}; // 0xD8
        ESplineBoneAxis BoneAxis{}; // 0xE8
        bool bAutoCalculateSpline{}; // 0xE9
        uint8 padding_1[0x2]{}; // 0xEA
        int32 PointCount{}; // 0xEC
        TArray<FTransform> ControlPoints{}; // 0xF0
        float Roll{}; // 0x100
        float TwistStart{}; // 0x104
        float TwistEnd{}; // 0x108
        uint8 padding_2[0x4]{}; // 0x10C
        FAlphaBlend TwistBlend{}; // 0x110
        float Stretch{}; // 0x140
        float Offset{}; // 0x144
        uint8 padding_3[0x128]{}; // 0x148

        // Functions.
    };


}
