#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/TimeRig/TimeRigCoordinate.hpp>
#include <UE4SS_SDK/Script/TimeRig/TimeRigEvent.hpp>
#include <UE4SS_SDK/Script/TimeRig/TimeRigEventReference.hpp>

namespace WSDK
{
    // Super Size: 0x30
    // Size: 0xE8 (unaligned: 0xE8, alignment: 0x8)
    class RC_UE4SS_SDK_API UTimeRigClampEvent : public WSDK::UTimeRigEvent
    {
    public:
        // Properties.
        FTimeRigEventReference Input{}; // 0x30
        FTimeRigEventReference Minimum{}; // 0x68
        FTimeRigCoordinate MinimumOffset{}; // 0xA0
        uint8 padding_1[0x4]{}; // 0xA4
        FTimeRigEventReference Maximum{}; // 0xA8
        FTimeRigCoordinate MaximumOffset{}; // 0xE0
        uint8 padding_2[0x4]{}; // 0xE4

        // Functions.
    };


}
