#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/AnimNode_Base.hpp>
#include <UE4SS_SDK/Script/Engine/ComponentSpacePoseLink.hpp>
#include <UE4SS_SDK/Script/Engine/EAnimAlphaInputType.hpp>
#include <UE4SS_SDK/Script/Engine/InputAlphaBoolBlend.hpp>
#include <UE4SS_SDK/Script/Engine/InputScaleBias.hpp>
#include <UE4SS_SDK/Script/Engine/InputScaleBiasClamp.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x10
    // Size: 0xC8 (unaligned: 0xC8, alignment: 0x8)
    struct RC_UE4SS_SDK_API FAnimNode_SkeletalControlBase : public WSDK::FAnimNode_Base
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xC8;
        }

        FAnimNode_SkeletalControlBase& operator=(const FAnimNode_SkeletalControlBase& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FComponentSpacePoseLink ComponentPose{}; // 0x10
        int32 LODThreshold{}; // 0x20
        float ActualAlpha{}; // 0x24
        EAnimAlphaInputType AlphaInputType{}; // 0x28
        bool bAlphaBoolEnabled{}; // 0x29
        uint8 padding_1[0x2]{}; // 0x2A
        float Alpha{}; // 0x2C
        FInputScaleBias AlphaScaleBias{}; // 0x30
        FInputAlphaBoolBlend AlphaBoolBlend{}; // 0x38
        FName AlphaCurveName{}; // 0x80
        FInputScaleBiasClamp AlphaScaleBiasClamp{}; // 0x88
        uint8 padding_2[0x10]{}; // 0xB8

        // Functions.
    };


}
