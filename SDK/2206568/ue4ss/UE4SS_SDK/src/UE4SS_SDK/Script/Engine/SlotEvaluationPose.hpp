#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/EAdditiveAnimationType.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0xE0 (unaligned: 0xE0, alignment: 0x8)
    struct RC_UE4SS_SDK_API alignas(0x8) FSlotEvaluationPose
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xE0;
        }

        FSlotEvaluationPose& operator=(const FSlotEvaluationPose& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TEnumAsByte<EAdditiveAnimationType> AdditiveType{}; // 0x0
        uint8 padding_1[0x3]{}; // 0x1
        float weight{}; // 0x4
        uint8 padding_2[0xD8]{}; // 0x8

        // Functions.
    };


}
