#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/RuntimeFloatCurve.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x90 (unaligned: 0x90, alignment: 0x8)
    struct RC_UE4SS_SDK_API FForceFeedbackChannelDetails
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x90;
        }

        FForceFeedbackChannelDetails& operator=(const FForceFeedbackChannelDetails& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        uint8 bAffectsLeftLarge : 1{}; // 0x0 (0x1)
        uint8 bAffectsLeftSmall : 1{}; // 0x0 (0x2)
        uint8 bAffectsRightLarge : 1{}; // 0x0 (0x4)
        uint8 bAffectsRightSmall : 1{}; // 0x0 (0x8)
        uint8 padding_1 : 1{}; // 0x0 (0x10)
        uint8 padding_2 : 1{}; // 0x0 (0x20)
        uint8 padding_3 : 1{}; // 0x0 (0x40)
        uint8 padding_4 : 1{}; // 0x0 (0x80)
        uint8 padding_5[0x7]{}; // 0x1
        FRuntimeFloatCurve Curve{}; // 0x8

        // Functions.
    };


}
