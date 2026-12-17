#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AnimGraphRuntime/EScaleChainInitialLength.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/AnimNode_Base.hpp>
#include <UE4SS_SDK/Script/Engine/BoneReference.hpp>
#include <UE4SS_SDK/Script/Engine/InputScaleBias.hpp>
#include <UE4SS_SDK/Script/Engine/PoseLink.hpp>

namespace WSDK
{
    // Super Size: 0x10
    // Size: 0x78 (unaligned: 0x78, alignment: 0x8)
    struct RC_UE4SS_SDK_API FAnimNode_ScaleChainLength : public WSDK::FAnimNode_Base
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x78;
        }

        FAnimNode_ScaleChainLength& operator=(const FAnimNode_ScaleChainLength& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FPoseLink InputPose{}; // 0x10
        float DefaultChainLength{}; // 0x20
        FBoneReference ChainStartBone{}; // 0x24
        FBoneReference ChainEndBone{}; // 0x34
        FVector TargetLocation{}; // 0x44
        float Alpha{}; // 0x50
        uint8 padding_1[0x4]{}; // 0x54
        FInputScaleBias AlphaScaleBias{}; // 0x58
        EScaleChainInitialLength ChainInitialLength{}; // 0x60
        uint8 padding_2[0x17]{}; // 0x61

        // Functions.
    };


}
