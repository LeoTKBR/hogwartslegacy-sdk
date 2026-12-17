#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AnimGraphRuntime/AnimNode_BlendSpacePlayer.hpp>

namespace WSDK
{
    // Super Size: 0xE8
    // Size: 0xF0 (unaligned: 0xF0, alignment: 0x8)
    struct RC_UE4SS_SDK_API FAnimNode_BlendSpaceEvaluator : public WSDK::FAnimNode_BlendSpacePlayer
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xF0;
        }

        FAnimNode_BlendSpaceEvaluator& operator=(const FAnimNode_BlendSpaceEvaluator& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        float NormalizedTime{}; // 0xE8
        uint8 padding_1[0x4]{}; // 0xEC

        // Functions.
    };


}
