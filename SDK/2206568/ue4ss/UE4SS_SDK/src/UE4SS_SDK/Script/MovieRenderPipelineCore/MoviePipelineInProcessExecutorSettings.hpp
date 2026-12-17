#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/DeveloperSettings/DeveloperSettings.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x38
    // Size: 0x68 (unaligned: 0x68, alignment: 0x8)
    class RC_UE4SS_SDK_API UMoviePipelineInProcessExecutorSettings : public WSDK::UDeveloperSettings
    {
    public:
        // Properties.
        bool bCloseEditor{}; // 0x38
        uint8 padding_1[0x7]{}; // 0x39
        FString AdditionalCommandLineArguments{}; // 0x40
        FString InheritedCommandLineArguments{}; // 0x50
        int32 InitialDelayFrameCount{}; // 0x60
        uint8 padding_2[0x4]{}; // 0x64

        // Functions.
    };


}
