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
    struct RC_UE4SS_SDK_API FAnimNode_TwoWayBlend : public WSDK::FAnimNode_Base
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xC8;
        }

        FAnimNode_TwoWayBlend& operator=(const FAnimNode_TwoWayBlend& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FPoseLink A{}; // 0x10
        FPoseLink b{}; // 0x20
        EAnimAlphaInputType AlphaInputType{}; // 0x30
        uint8 bAlphaBoolEnabled : 1{}; // 0x31 (0x1)
        uint8 padding_1 : 1{}; // 0x31 (0x2)
        uint8 padding_2 : 1{}; // 0x31 (0x4)
        uint8 bResetChildOnActivation : 1{}; // 0x31 (0x8)
        uint8 padding_3 : 1{}; // 0x31 (0x10)
        uint8 padding_4 : 1{}; // 0x31 (0x20)
        uint8 padding_5 : 1{}; // 0x31 (0x40)
        uint8 padding_6 : 1{}; // 0x31 (0x80)
        uint8 padding_7[0x2]{}; // 0x32
        float Alpha{}; // 0x34
        FInputScaleBias AlphaScaleBias{}; // 0x38
        FInputAlphaBoolBlend AlphaBoolBlend{}; // 0x40
        FName AlphaCurveName{}; // 0x88
        FInputScaleBiasClamp AlphaScaleBiasClamp{}; // 0x90
        uint8 padding_8[0x8]{}; // 0xC0

        // Functions.
    };


}
