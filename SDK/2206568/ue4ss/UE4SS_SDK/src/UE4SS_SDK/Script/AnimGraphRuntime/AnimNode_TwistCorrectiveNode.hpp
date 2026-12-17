#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AnimGraphRuntime/AnimNode_SkeletalControlBase.hpp>
#include <UE4SS_SDK/Script/AnimGraphRuntime/ReferenceBoneFrame.hpp>
#include <UE4SS_SDK/Script/AnimationCore/Axis.hpp>
#include <UE4SS_SDK/Script/Engine/AnimCurveParam.hpp>

namespace WSDK
{
    // Super Size: 0xC8
    // Size: 0x138 (unaligned: 0x138, alignment: 0x8)
    struct RC_UE4SS_SDK_API FAnimNode_TwistCorrectiveNode : public WSDK::FAnimNode_SkeletalControlBase
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x138;
        }

        FAnimNode_TwistCorrectiveNode& operator=(const FAnimNode_TwistCorrectiveNode& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FReferenceBoneFrame BaseFrame{}; // 0xC8
        FReferenceBoneFrame TwistFrame{}; // 0xE8
        FAxis TwistPlaneNormalAxis{}; // 0x108
        float RangeMax{}; // 0x118
        float RemappedMin{}; // 0x11C
        float RemappedMax{}; // 0x120
        FAnimCurveParam Curve{}; // 0x124
        uint8 padding_1[0x8]{}; // 0x130

        // Functions.
    };


}
