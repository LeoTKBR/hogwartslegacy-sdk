#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/TimeRig/TimeRigCoordinate.hpp>
#include <UE4SS_SDK/Script/TimeRig/TimeRigEvent.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x30
    // Size: 0x48 (unaligned: 0x48, alignment: 0x8)
    class RC_UE4SS_SDK_API UTimeRigCustomEvent : public WSDK::UTimeRigEvent
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x30
        FName CustomEventName{}; // 0x38
        FTimeRigCoordinate DefaultOffset{}; // 0x40
        uint8 padding_2[0x4]{}; // 0x44

        // Functions.
    };


}
