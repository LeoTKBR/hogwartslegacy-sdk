#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/TimeRig/TimeRigElementState.hpp>

namespace WSDK
{
    // Super Size: 0x48
    // Size: 0x50 (unaligned: 0x50, alignment: 0x8)
    class RC_UE4SS_SDK_API UTimeRigIntervalState : public WSDK::UTimeRigElementState
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x48

        // Functions.
    };


}
