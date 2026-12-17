#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/FXUpdate_Tick.hpp>

namespace WSDK
{
    // Super Size: 0x80
    // Size: 0x90 (unaligned: 0x90, alignment: 0x8)
    class RC_UE4SS_SDK_API UFXUpdate_BroomFlight : public WSDK::UFXUpdate_Tick
    {
    public:
        // Properties.
        float MaxDistance{}; // 0x80
        float InterpolationWeight{}; // 0x84
        uint8 padding_1[0x8]{}; // 0x88

        // Functions.
    };


}
