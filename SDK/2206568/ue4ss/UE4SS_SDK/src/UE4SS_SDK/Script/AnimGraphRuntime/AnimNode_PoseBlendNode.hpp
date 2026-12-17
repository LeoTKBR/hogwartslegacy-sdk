#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AnimGraphRuntime/AnimNode_PoseHandler.hpp>
#include <UE4SS_SDK/Script/Engine/EAlphaBlendOption.hpp>
#include <UE4SS_SDK/Script/Engine/PoseLink.hpp>

namespace WSDK
{
    class UCurveFloat;

    // Super Size: 0x80
    // Size: 0xA0 (unaligned: 0xA0, alignment: 0x8)
    struct RC_UE4SS_SDK_API FAnimNode_PoseBlendNode : public WSDK::FAnimNode_PoseHandler
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xA0;
        }

        FAnimNode_PoseBlendNode& operator=(const FAnimNode_PoseBlendNode& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FPoseLink SourcePose{}; // 0x80
        EAlphaBlendOption BlendOption{}; // 0x90
        uint8 padding_1[0x7]{}; // 0x91
        UCurveFloat* CustomCurve{}; // 0x98

        // Functions.
    };


}
