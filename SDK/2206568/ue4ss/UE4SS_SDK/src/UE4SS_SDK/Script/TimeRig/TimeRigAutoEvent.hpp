#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/TimeRig/TimeRigCoordinate.hpp>
#include <UE4SS_SDK/Script/TimeRig/TimeRigEvent.hpp>

namespace WSDK
{
    // Super Size: 0x30
    // Size: 0x40 (unaligned: 0x40, alignment: 0x8)
    class RC_UE4SS_SDK_API UTimeRigAutoEvent : public WSDK::UTimeRigEvent
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x30
        FTimeRigCoordinate DefaultOffset{}; // 0x38
        uint8 padding_2[0x4]{}; // 0x3C

        // Functions.
    };


}
