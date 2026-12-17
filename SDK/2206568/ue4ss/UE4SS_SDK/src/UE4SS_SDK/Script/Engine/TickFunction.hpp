#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/ETickingGroup.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x40 (unaligned: 0x40, alignment: 0x8)
    struct RC_UE4SS_SDK_API alignas(0x8) FTickFunction
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x40;
        }

        FTickFunction& operator=(const FTickFunction& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        uint8 padding_1[0x8]{}; // 0x0
        TEnumAsByte<ETickingGroup> TickGroup{}; // 0x8
        TEnumAsByte<ETickingGroup> EndTickGroup{}; // 0x9
        uint8 bTickEvenWhenPaused : 1{}; // 0xA (0x1)
        uint8 bCanEverTick : 1{}; // 0xA (0x2)
        uint8 bStartWithTickEnabled : 1{}; // 0xA (0x4)
        uint8 bAllowTickOnDedicatedServer : 1{}; // 0xA (0x8)
        uint8 padding_2 : 1{}; // 0xA (0x10)
        uint8 padding_3 : 1{}; // 0xA (0x20)
        uint8 padding_4 : 1{}; // 0xA (0x40)
        uint8 padding_5 : 1{}; // 0xA (0x80)
        uint8 padding_6[0x1]{}; // 0xB
        float TickInterval{}; // 0xC
        uint8 padding_7[0x30]{}; // 0x10

        // Functions.
    };


}
