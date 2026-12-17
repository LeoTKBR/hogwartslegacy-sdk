#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/NPC_MobilityChoice.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x48 (unaligned: 0x48, alignment: 0x8)
    class RC_UE4SS_SDK_API UDistanceTransition_MobilityChoice : public WSDK::UNPC_MobilityChoice
    {
    public:
        // Properties.
        float WalkMinRange{}; // 0x28
        float WalkMaxRange{}; // 0x2C
        float JogMinRange{}; // 0x30
        float JogMaxRange{}; // 0x34
        float RunMinRange{}; // 0x38
        float RunMaxRange{}; // 0x3C
        uint8 padding_1[0x8]{}; // 0x40

        // Functions.
    };


}
