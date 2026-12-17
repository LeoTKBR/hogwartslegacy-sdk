#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0xC (unaligned: 0xC, alignment: 0x4)
    struct RC_UE4SS_SDK_API FForceFeedbackParameters
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xC;
        }

        FForceFeedbackParameters& operator=(const FForceFeedbackParameters& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FName Tag{}; // 0x0
        bool bLooping{}; // 0x8
        bool bIgnoreTimeDilation{}; // 0x9
        bool bPlayWhilePaused{}; // 0xA
        uint8 padding_1[0x1]{}; // 0xB

        // Functions.
    };


}
