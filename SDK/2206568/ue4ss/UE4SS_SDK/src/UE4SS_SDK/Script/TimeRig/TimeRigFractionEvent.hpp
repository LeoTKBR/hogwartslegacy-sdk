#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/TimeRig/TimeRigEvent.hpp>
#include <UE4SS_SDK/Script/TimeRig/TimeRigEventReference.hpp>

namespace WSDK
{
    // Super Size: 0x30
    // Size: 0xA8 (unaligned: 0xA8, alignment: 0x8)
    class RC_UE4SS_SDK_API UTimeRigFractionEvent : public WSDK::UTimeRigEvent
    {
    public:
        // Properties.
        FTimeRigEventReference StartReference{}; // 0x30
        FTimeRigEventReference FinishReference{}; // 0x68
        float Fraction{}; // 0xA0
        uint8 padding_1[0x4]{}; // 0xA4

        // Functions.
    };


}
