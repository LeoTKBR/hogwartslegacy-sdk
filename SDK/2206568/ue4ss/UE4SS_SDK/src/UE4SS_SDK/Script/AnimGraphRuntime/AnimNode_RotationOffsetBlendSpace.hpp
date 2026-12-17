#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AnimGraphRuntime/AnimNode_BlendSpacePlayer.hpp>
#include <UE4SS_SDK/Script/Engine/EAnimAlphaInputType.hpp>
#include <UE4SS_SDK/Script/Engine/InputAlphaBoolBlend.hpp>
#include <UE4SS_SDK/Script/Engine/InputScaleBias.hpp>
#include <UE4SS_SDK/Script/Engine/InputScaleBiasClamp.hpp>
#include <UE4SS_SDK/Script/Engine/PoseLink.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0xE8
    // Size: 0x190 (unaligned: 0x190, alignment: 0x8)
    struct RC_UE4SS_SDK_API FAnimNode_RotationOffsetBlendSpace : public WSDK::FAnimNode_BlendSpacePlayer
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x190;
        }

        FAnimNode_RotationOffsetBlendSpace& operator=(const FAnimNode_RotationOffsetBlendSpace& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FPoseLink BasePose{}; // 0xE8
        int32 LODThreshold{}; // 0xF8
        float Alpha{}; // 0xFC
        FInputScaleBias AlphaScaleBias{}; // 0x100
        FInputAlphaBoolBlend AlphaBoolBlend{}; // 0x108
        FName AlphaCurveName{}; // 0x150
        FInputScaleBiasClamp AlphaScaleBiasClamp{}; // 0x158
        uint8 padding_1[0x4]{}; // 0x188
        EAnimAlphaInputType AlphaInputType{}; // 0x18C
        bool bAlphaBoolEnabled{}; // 0x18D
        uint8 padding_2[0x2]{}; // 0x18E

        // Functions.
    };


}
