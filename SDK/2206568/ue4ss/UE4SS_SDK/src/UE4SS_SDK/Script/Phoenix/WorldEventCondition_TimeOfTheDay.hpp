#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/WorldEventCondition.hpp>

namespace WSDK
{
    // Super Size: 0x38
    // Size: 0x60 (unaligned: 0x60, alignment: 0x8)
    class RC_UE4SS_SDK_API UWorldEventCondition_TimeOfTheDay : public WSDK::UWorldEventCondition
    {
    public:
        // Properties.
        int32 StartHour{}; // 0x38
        int32 StartMinute{}; // 0x3C
        int32 StartSeconds{}; // 0x40
        int32 EndHour{}; // 0x44
        int32 EndMinute{}; // 0x48
        int32 EndSeconds{}; // 0x4C
        bool bDespawnOnConditionFail{}; // 0x50
        uint8 padding_1[0xF]{}; // 0x51

        // Functions.
    };


}
