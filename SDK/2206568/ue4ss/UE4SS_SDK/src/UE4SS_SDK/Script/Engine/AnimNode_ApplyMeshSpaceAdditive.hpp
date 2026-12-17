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
    // Size: 0xD0 (unaligned: 0xD0, alignment: 0x8)
    struct RC_UE4SS_SDK_API FAnimNode_ApplyMeshSpaceAdditive : public WSDK::FAnimNode_Base
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xD0;
        }

        FAnimNode_ApplyMeshSpaceAdditive& operator=(const FAnimNode_ApplyMeshSpaceAdditive& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FPoseLink Base{}; // 0x10
        FPoseLink Additive{}; // 0x20
        EAnimAlphaInputType AlphaInputType{}; // 0x30
        uint8 padding_1[0x3]{}; // 0x31
        float Alpha{}; // 0x34
        uint8 bAlphaBoolEnabled : 1{}; // 0x38 (0x1)
        uint8 padding_2 : 1{}; // 0x38 (0x2)
        uint8 padding_3 : 1{}; // 0x38 (0x4)
        uint8 padding_4 : 1{}; // 0x38 (0x8)
        uint8 padding_5 : 1{}; // 0x38 (0x10)
        uint8 padding_6 : 1{}; // 0x38 (0x20)
        uint8 padding_7 : 1{}; // 0x38 (0x40)
        uint8 padding_8 : 1{}; // 0x38 (0x80)
        uint8 padding_9[0x7]{}; // 0x39
        FInputAlphaBoolBlend AlphaBoolBlend{}; // 0x40
        FName AlphaCurveName{}; // 0x88
        FInputScaleBias AlphaScaleBias{}; // 0x90
        FInputScaleBiasClamp AlphaScaleBiasClamp{}; // 0x98
        int32 LODThreshold{}; // 0xC8
        uint8 padding_10[0x4]{}; // 0xCC

        // Functions.
    };


}
