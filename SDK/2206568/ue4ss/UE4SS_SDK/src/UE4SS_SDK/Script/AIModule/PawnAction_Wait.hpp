#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AIModule/PawnAction.hpp>

namespace WSDK
{
    // Super Size: 0x90
    // Size: 0xA0 (unaligned: 0xA0, alignment: 0x8)
    class RC_UE4SS_SDK_API UPawnAction_Wait : public WSDK::UPawnAction
    {
    public:
        // Properties.
        float TimeToWait{}; // 0x90
        uint8 padding_1[0xC]{}; // 0x94

        // Functions.
    };


}
