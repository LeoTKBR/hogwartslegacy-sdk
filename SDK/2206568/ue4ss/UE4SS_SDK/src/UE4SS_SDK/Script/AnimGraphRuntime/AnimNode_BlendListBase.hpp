#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AnimGraphRuntime/EBlendListTransitionType.hpp>
#include <UE4SS_SDK/Script/Engine/AnimNode_Base.hpp>
#include <UE4SS_SDK/Script/Engine/EAlphaBlendOption.hpp>
#include <UE4SS_SDK/Script/Engine/PoseLink.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UBlendProfile;
    class UCurveFloat;

    // Super Size: 0x10
    // Size: 0x98 (unaligned: 0x98, alignment: 0x8)
    struct RC_UE4SS_SDK_API FAnimNode_BlendListBase : public WSDK::FAnimNode_Base
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x98;
        }

        FAnimNode_BlendListBase& operator=(const FAnimNode_BlendListBase& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TArray<FPoseLink> BlendPose{}; // 0x10
        TArray<float> BlendTime{}; // 0x20
        EBlendListTransitionType TransitionType{}; // 0x30
        EAlphaBlendOption BlendType{}; // 0x31
        bool bResetChildOnActivation{}; // 0x32
        uint8 padding_1[0x5]{}; // 0x33
        UCurveFloat* CustomBlendCurve{}; // 0x38
        UBlendProfile* BlendProfile{}; // 0x40
        uint8 padding_2[0x50]{}; // 0x48

        // Functions.
    };


}
