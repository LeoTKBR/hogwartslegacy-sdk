#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/TimeRig/TimeRigIntervalState.hpp>

namespace WSDK
{
    // Super Size: 0x50
    // Size: 0x68 (unaligned: 0x68, alignment: 0x8)
    class RC_UE4SS_SDK_API UTimeRigGroupState : public WSDK::UTimeRigIntervalState
    {
    public:
        // Properties.
        uint8 padding_1[0x18]{}; // 0x50

        // Functions.
    };


}
