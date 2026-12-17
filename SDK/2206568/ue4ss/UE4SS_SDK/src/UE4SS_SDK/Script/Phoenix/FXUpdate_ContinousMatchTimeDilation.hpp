#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/EMultiFXUse.hpp>
#include <UE4SS_SDK/Script/Phoenix/FXUpdate_Tick.hpp>

namespace WSDK
{
    // Super Size: 0x80
    // Size: 0x88 (unaligned: 0x88, alignment: 0x8)
    class RC_UE4SS_SDK_API UFXUpdate_ContinousMatchTimeDilation : public WSDK::UFXUpdate_Tick
    {
    public:
        // Properties.
        EMultiFXUse UseTimeDilation{}; // 0x80
        uint8 padding_1[0x7]{}; // 0x81

        // Functions.
    };


}
