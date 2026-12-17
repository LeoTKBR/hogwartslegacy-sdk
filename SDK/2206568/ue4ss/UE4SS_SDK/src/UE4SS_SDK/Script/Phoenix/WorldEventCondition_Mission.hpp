#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/MissionStatus.hpp>
#include <UE4SS_SDK/Script/Phoenix/WorldEventCondition.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    // Super Size: 0x38
    // Size: 0x50 (unaligned: 0x50, alignment: 0x8)
    class RC_UE4SS_SDK_API UWorldEventCondition_Mission : public WSDK::UWorldEventCondition
    {
    public:
        // Properties.
        FName MissionName{}; // 0x38
        TEnumAsByte<MissionStatus> MissionStatusToCheck{}; // 0x40
        uint8 padding_1[0xF]{}; // 0x41

        // Functions.
    };


}
