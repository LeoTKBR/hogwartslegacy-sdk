#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/AnimNode_AssetPlayerBase.hpp>

namespace WSDK
{
    class UBlendSpaceBase;

    // Super Size: 0x38
    // Size: 0xE8 (unaligned: 0xE8, alignment: 0x8)
    struct RC_UE4SS_SDK_API FAnimNode_BlendSpacePlayer : public WSDK::FAnimNode_AssetPlayerBase
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xE8;
        }

        FAnimNode_BlendSpacePlayer& operator=(const FAnimNode_BlendSpacePlayer& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        float X{}; // 0x38
        float Y{}; // 0x3C
        float Z{}; // 0x40
        float PlayRate{}; // 0x44
        bool bLoop{}; // 0x48
        bool bResetPlayTimeWhenBlendSpaceChanges{}; // 0x49
        uint8 padding_1[0x2]{}; // 0x4A
        float StartPosition{}; // 0x4C
        UBlendSpaceBase* BlendSpace{}; // 0x50
        uint8 padding_2[0x88]{}; // 0x58
        UBlendSpaceBase* PreviousBlendSpace{}; // 0xE0

        // Functions.
    };


}
