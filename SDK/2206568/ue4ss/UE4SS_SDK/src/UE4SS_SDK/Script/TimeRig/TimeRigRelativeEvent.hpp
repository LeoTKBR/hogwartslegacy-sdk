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
    // Size: 0x70 (unaligned: 0x70, alignment: 0x8)
    class RC_UE4SS_SDK_API UTimeRigRelativeEvent : public WSDK::UTimeRigEvent
    {
    public:
        // Properties.
        FTimeRigEventReference ParentReference{}; // 0x30
        FTimeRigCoordinate Offset{}; // 0x68
        uint8 padding_1[0x4]{}; // 0x6C

        // Functions.
    };


}
