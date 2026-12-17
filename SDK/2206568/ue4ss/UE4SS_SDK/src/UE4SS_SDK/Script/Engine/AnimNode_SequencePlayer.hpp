#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/AnimNode_AssetPlayerBase.hpp>
#include <UE4SS_SDK/Script/Engine/InputScaleBiasClamp.hpp>

namespace WSDK
{
    class UAnimSequenceBase;

    // Super Size: 0x38
    // Size: 0x80 (unaligned: 0x80, alignment: 0x8)
    struct RC_UE4SS_SDK_API FAnimNode_SequencePlayer : public WSDK::FAnimNode_AssetPlayerBase
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x80;
        }

        FAnimNode_SequencePlayer& operator=(const FAnimNode_SequencePlayer& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        UAnimSequenceBase* Sequence{}; // 0x38
        float PlayRateBasis{}; // 0x40
        float PlayRate{}; // 0x44
        FInputScaleBiasClamp PlayRateScaleBiasClamp{}; // 0x48
        float StartPosition{}; // 0x78
        bool bLoopAnimation{}; // 0x7C
        uint8 padding_1[0x3]{}; // 0x7D

        // Functions.
    };


}
