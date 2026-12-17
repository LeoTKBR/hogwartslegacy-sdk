#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Ambulatory/EAvaMotionWarpingModifierState.hpp>
#include <Unreal/FWeakObjectPtr.hpp>

namespace WSDK
{
    class UAnimSequenceBase;

    // Super Size: 0x0
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    struct RC_UE4SS_SDK_API alignas(0x8) FAvaMotionWarpingModifier
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x28;
        }

        FAvaMotionWarpingModifier& operator=(const FAvaMotionWarpingModifier& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        uint8 padding_1[0x8]{}; // 0x0
        TWeakObjectPtr<UAnimSequenceBase> Animation{}; // 0x8
        float StartTime{}; // 0x10
        float EndTime{}; // 0x14
        float PreviousPosition{}; // 0x18
        float CurrentPosition{}; // 0x1C
        float weight{}; // 0x20
        bool bInLocalSpace{}; // 0x24
        EAvaMotionWarpingModifierState State{}; // 0x25
        uint8 padding_2[0x2]{}; // 0x26

        // Functions.
    };


}
