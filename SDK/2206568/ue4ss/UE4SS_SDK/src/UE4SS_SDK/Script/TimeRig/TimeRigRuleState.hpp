#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/TimeRig/TimeRigIntervalState.hpp>

namespace WSDK
{
    class UTimeRig;
    class UTimeRigInstanceContext;

    // Super Size: 0x50
    // Size: 0x78 (unaligned: 0x78, alignment: 0x8)
    class RC_UE4SS_SDK_API UTimeRigRuleState : public WSDK::UTimeRigIntervalState
    {
    public:
        // Properties.
        uint8 padding_1[0x18]{}; // 0x50
        UTimeRig* GeneratedTimeRig{}; // 0x68
        UTimeRigInstanceContext* InstanceContext{}; // 0x70

        // Functions.
    };


}
