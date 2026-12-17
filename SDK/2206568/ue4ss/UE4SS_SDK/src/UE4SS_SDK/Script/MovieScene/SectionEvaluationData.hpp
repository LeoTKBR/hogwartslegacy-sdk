#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/FrameNumber.hpp>
#include <UE4SS_SDK/Script/MovieScene/ESectionEvaluationFlags.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0xC (unaligned: 0xC, alignment: 0x4)
    struct RC_UE4SS_SDK_API FSectionEvaluationData
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xC;
        }

        FSectionEvaluationData& operator=(const FSectionEvaluationData& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        int32 ImplIndex{}; // 0x0
        FFrameNumber ForcedTime{}; // 0x4
        ESectionEvaluationFlags flags{}; // 0x8
        uint8 padding_1[0x3]{}; // 0x9

        // Functions.
    };


}
