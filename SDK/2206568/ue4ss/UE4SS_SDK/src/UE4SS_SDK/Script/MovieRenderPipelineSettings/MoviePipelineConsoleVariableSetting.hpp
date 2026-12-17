#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/MovieRenderPipelineCore/MoviePipelineSetting.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x48
    // Size: 0xC8 (unaligned: 0xC8, alignment: 0x8)
    class RC_UE4SS_SDK_API UMoviePipelineConsoleVariableSetting : public WSDK::UMoviePipelineSetting
    {
    public:
        // Properties.
        TMap<FString, float> ConsoleVariables{}; // 0x48
        TArray<FString> StartConsoleCommands{}; // 0x98
        TArray<FString> EndConsoleCommands{}; // 0xA8
        uint8 padding_1[0x10]{}; // 0xB8

        // Functions.
    };


}
