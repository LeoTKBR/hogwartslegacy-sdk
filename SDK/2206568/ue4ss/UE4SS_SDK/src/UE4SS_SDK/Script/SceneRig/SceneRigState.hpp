#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/TimeRig/TimeRigState.hpp>

namespace WSDK
{
    class ULevelSequencePlayer;

    // Super Size: 0x78
    // Size: 0x98 (unaligned: 0x98, alignment: 0x8)
    class RC_UE4SS_SDK_API USceneRigState : public WSDK::UTimeRigState
    {
    public:
        // Properties.
        uint8 padding_1[0x18]{}; // 0x78
        ULevelSequencePlayer* SequencePlayer{}; // 0x90

        // Functions.
    };


}
