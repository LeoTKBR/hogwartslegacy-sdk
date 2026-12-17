#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AIModule/AISenseConfig.hpp>

namespace WSDK
{
    // Super Size: 0x48
    // Size: 0x60 (unaligned: 0x60, alignment: 0x8)
    class RC_UE4SS_SDK_API UAISenseConfig_NPC : public WSDK::UAISenseConfig
    {
    public:
        // Properties.
        bool bEnabled{}; // 0x48
        uint8 padding_1[0x3]{}; // 0x49
        float UpdateInterval{}; // 0x4C
        float EvaluateRadius{}; // 0x50
        bool bStartActive{}; // 0x54
        uint8 padding_2[0xB]{}; // 0x55

        // Functions.
    };


}
