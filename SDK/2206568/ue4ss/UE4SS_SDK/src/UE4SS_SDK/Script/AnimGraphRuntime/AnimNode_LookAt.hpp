#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AnimGraphRuntime/AnimNode_SkeletalControlBase.hpp>
#include <UE4SS_SDK/Script/AnimGraphRuntime/BoneSocketTarget.hpp>
#include <UE4SS_SDK/Script/AnimGraphRuntime/EInterpolationBlend.hpp>
#include <UE4SS_SDK/Script/AnimationCore/Axis.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/BoneReference.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    // Super Size: 0xC8
    // Size: 0x1B0 (unaligned: 0x1B0, alignment: 0x10)
    struct RC_UE4SS_SDK_API FAnimNode_LookAt : public WSDK::FAnimNode_SkeletalControlBase
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x1B0;
        }

        FAnimNode_LookAt& operator=(const FAnimNode_LookAt& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FBoneReference BoneToModify{}; // 0xC8
        uint8 padding_1[0x8]{}; // 0xD8
        FBoneSocketTarget LookAtTarget{}; // 0xE0
        FVector LookAtLocation{}; // 0x140
        FAxis LookAt_Axis{}; // 0x14C
        bool bUseLookUpAxis{}; // 0x15C
        TEnumAsByte<EInterpolationBlend::Type> InterpolationType{}; // 0x15D
        uint8 padding_2[0x2]{}; // 0x15E
        FAxis LookUp_Axis{}; // 0x160
        float LookAtClamp{}; // 0x170
        float InterpolationTime{}; // 0x174
        float InterpolationTriggerThreashold{}; // 0x178
        uint8 padding_3[0x34]{}; // 0x17C

        // Functions.
    };


}
