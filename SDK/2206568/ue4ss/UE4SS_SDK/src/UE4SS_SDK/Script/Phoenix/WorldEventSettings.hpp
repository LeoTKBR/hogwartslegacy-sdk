#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/CoreUObject/SoftObjectPath.hpp>
#include <UE4SS_SDK/Script/Phoenix/WorldEventTimeSpan.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x78 (unaligned: 0x78, alignment: 0x8)
    class RC_UE4SS_SDK_API UWorldEventSettings : public RC::Unreal::UObject
    {
    public:
        // Properties.
        FSoftObjectPath WorldEventDataTable{}; // 0x28
        bool bLimitMaximumNumberOfWorldEvent{}; // 0x40
        uint8 padding_1[0x3]{}; // 0x41
        int32 MaximumNumberOfWorldEvent{}; // 0x44
        FWorldEventTimeSpan LocatorDefaultCooldown{}; // 0x48
        FWorldEventTimeSpan LocatorHogwartsCooldown{}; // 0x58
        FWorldEventTimeSpan LocatorHogsmeadeCooldown{}; // 0x68

        // Functions.
    };


}
