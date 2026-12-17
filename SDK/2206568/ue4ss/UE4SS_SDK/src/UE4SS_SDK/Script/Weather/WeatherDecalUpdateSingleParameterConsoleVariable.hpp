#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Weather/WeatherDecalUpdateSingleParameterFlex.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x48
    // Size: 0x68 (unaligned: 0x68, alignment: 0x8)
    class RC_UE4SS_SDK_API UWeatherDecalUpdateSingleParameterConsoleVariable : public WSDK::UWeatherDecalUpdateSingleParameterFlex
    {
    public:
        // Properties.
        FName ConsoleVariableName{}; // 0x48
        float MinValue{}; // 0x50
        float MaxValue{}; // 0x54
        float DefaultValue{}; // 0x58
        bool bCreateIfNotFound{}; // 0x5C
        bool bEditorOnly{}; // 0x5D
        bool bUseMin{}; // 0x5E
        bool bUseMax{}; // 0x5F
        uint8 padding_1[0x8]{}; // 0x60

        // Functions.
    };


}
