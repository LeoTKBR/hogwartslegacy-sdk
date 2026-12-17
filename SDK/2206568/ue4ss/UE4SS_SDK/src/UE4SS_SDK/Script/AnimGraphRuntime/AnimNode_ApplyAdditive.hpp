#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/AnimNode_Base.hpp>
#include <UE4SS_SDK/Script/Engine/EAnimAlphaInputType.hpp>
#include <UE4SS_SDK/Script/Engine/InputAlphaBoolBlend.hpp>
#include <UE4SS_SDK/Script/Engine/InputScaleBias.hpp>
#include <UE4SS_SDK/Script/Engine/InputScaleBiasClamp.hpp>
#include <UE4SS_SDK/Script/Engine/PoseLink.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x10
    // Size: 0xC8 (unaligned: 0xC8, alignment: 0x8)
    struct RC_UE4SS_SDK_API FAnimNode_ApplyAdditive : public WSDK::FAnimNode_Base
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xC8;
        }

        FAnimNode_ApplyAdditive& operator=(const FAnimNode_ApplyAdditive& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FPoseLink Base{}; // 0x10
        FPoseLink Additive{}; // 0x20
        float Alpha{}; // 0x30
        FInputScaleBias AlphaScaleBias{}; // 0x34
        int32 LODThreshold{}; // 0x3C
        FInputAlphaBoolBlend AlphaBoolBlend{}; // 0x40
        FName AlphaCurveName{}; // 0x88
        FInputScaleBiasClamp AlphaScaleBiasClamp{}; // 0x90
        uint8 padding_1[0x4]{}; // 0xC0
        EAnimAlphaInputType AlphaInputType{}; // 0xC4
        bool bAlphaBoolEnabled{}; // 0xC5
        uint8 padding_2[0x2]{}; // 0xC6

        // Functions.
    };


}
