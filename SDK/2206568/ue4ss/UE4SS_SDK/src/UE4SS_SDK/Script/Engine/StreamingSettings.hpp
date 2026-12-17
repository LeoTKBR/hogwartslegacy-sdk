#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/DeveloperSettings/DeveloperSettings.hpp>

namespace WSDK
{
    // Super Size: 0x38
    // Size: 0x70 (unaligned: 0x70, alignment: 0x8)
    class RC_UE4SS_SDK_API UStreamingSettings : public WSDK::UDeveloperSettings
    {
    public:
        // Properties.
        uint8 AsyncLoadingThreadEnabled : 1{}; // 0x38 (0x1)
        uint8 WarnIfTimeLimitExceeded : 1{}; // 0x38 (0x2)
        uint8 padding_1 : 1{}; // 0x38 (0x4)
        uint8 padding_2 : 1{}; // 0x38 (0x8)
        uint8 padding_3 : 1{}; // 0x38 (0x10)
        uint8 padding_4 : 1{}; // 0x38 (0x20)
        uint8 padding_5 : 1{}; // 0x38 (0x40)
        uint8 padding_6 : 1{}; // 0x38 (0x80)
        uint8 padding_7[0x3]{}; // 0x39
        float TimeLimitExceededMultiplier{}; // 0x3C
        float TimeLimitExceededMinTime{}; // 0x40
        int32 MinBulkDataSizeForAsyncLoading{}; // 0x44
        uint8 UseBackgroundLevelStreaming : 1{}; // 0x48 (0x1)
        uint8 AsyncLoadingUseFullTimeLimit : 1{}; // 0x48 (0x2)
        uint8 padding_8 : 1{}; // 0x48 (0x4)
        uint8 padding_9 : 1{}; // 0x48 (0x8)
        uint8 padding_10 : 1{}; // 0x48 (0x10)
        uint8 padding_11 : 1{}; // 0x48 (0x20)
        uint8 padding_12 : 1{}; // 0x48 (0x40)
        uint8 padding_13 : 1{}; // 0x48 (0x80)
        uint8 padding_14[0x3]{}; // 0x49
        float AsyncLoadingTimeLimit{}; // 0x4C
        float PriorityAsyncLoadingExtraTime{}; // 0x50
        float LevelStreamingActorsUpdateTimeLimit{}; // 0x54
        float PriorityLevelStreamingActorsUpdateExtraTime{}; // 0x58
        int32 LevelStreamingComponentsRegistrationGranularity{}; // 0x5C
        float LevelStreamingUnregisterComponentsTimeLimit{}; // 0x60
        int32 LevelStreamingComponentsUnregistrationGranularity{}; // 0x64
        uint8 FlushStreamingOnExit : 1{}; // 0x68 (0x1)
        uint8 EventDrivenLoaderEnabled : 1{}; // 0x68 (0x2)
        uint8 padding_15[0x7]{}; // 0x69

        // Functions.
    };


}
