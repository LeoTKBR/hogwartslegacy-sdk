#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/RPGAbilityEventListener.hpp>

namespace WSDK
{
    // Super Size: 0x98
    // Size: 0xA0 (unaligned: 0xA0, alignment: 0x8)
    class RC_UE4SS_SDK_API URPGAbilityEventListener_DuringNighttime : public WSDK::URPGAbilityEventListener
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x98

        // Functions.
    };


}
