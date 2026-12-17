#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/DeveloperSettings/DeveloperSettings.hpp>
#include <UE4SS_SDK/Script/MovieScene/EUpdateClockSource.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x38
    // Size: 0x68 (unaligned: 0x68, alignment: 0x8)
    class RC_UE4SS_SDK_API ULevelSequenceProjectSettings : public WSDK::UDeveloperSettings
    {
    public:
        // Properties.
        bool bDefaultLockEngineToDisplayRate{}; // 0x38
        uint8 padding_1[0x7]{}; // 0x39
        FString DefaultDisplayRate{}; // 0x40
        FString DefaultTickResolution{}; // 0x50
        EUpdateClockSource DefaultClockSource{}; // 0x60
        uint8 padding_2[0x7]{}; // 0x61

        // Functions.
    };


}
