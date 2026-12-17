#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/FXUtil/EObjectFadeCompletedAction.hpp>
#include <UE4SS_SDK/Script/FXUtil/ObjectFadeParams.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0xB8 (unaligned: 0xB8, alignment: 0x8)
    struct RC_UE4SS_SDK_API FObjectfade
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xB8;
        }

        FObjectfade& operator=(const FObjectfade& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        uint8 padding_1[0x10]{}; // 0x0
        FObjectFadeParams Params{}; // 0x10
        float TimeFactor{}; // 0xA0
        float Age{}; // 0xA4
        float Opacity{}; // 0xA8
        float Delay{}; // 0xAC
        EObjectFadeCompletedAction FadeCompletedAction{}; // 0xB0
        uint8 bDone : 1{}; // 0xB1 (0x1)
        uint8 bReverseTime : 1{}; // 0xB1 (0x2)
        uint8 bHiddenAtEnd : 1{}; // 0xB1 (0x4)
        uint8 padding_2[0x6]{}; // 0xB2

        // Functions.
    };


}
