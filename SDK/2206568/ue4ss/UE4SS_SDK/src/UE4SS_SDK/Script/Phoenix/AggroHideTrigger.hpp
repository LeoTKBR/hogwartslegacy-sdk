#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/HideTrigger.hpp>

namespace WSDK
{
    // Super Size: 0x540
    // Size: 0x5E0 (unaligned: 0x5E0, alignment: 0x8)
    class RC_UE4SS_SDK_API AAggroHideTrigger : public WSDK::AHideTrigger
    {
    public:
        // Properties.
        uint8 padding_1[0xA0]{}; // 0x540

        // Functions.
    };


}
