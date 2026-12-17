#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Weather/WeatherDecalSimpleCondition.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x40 (unaligned: 0x40, alignment: 0x8)
    class RC_UE4SS_SDK_API UWeatherDecalConditionConsoleVariable : public WSDK::UWeatherDecalSimpleCondition
    {
    public:
        // Properties.
        FName ConsoleVariableName{}; // 0x28
        bool bCreateIfNotFound{}; // 0x30
        bool bEditorOnly{}; // 0x31
        uint8 padding_1[0xE]{}; // 0x32

        // Functions.
    };


}
