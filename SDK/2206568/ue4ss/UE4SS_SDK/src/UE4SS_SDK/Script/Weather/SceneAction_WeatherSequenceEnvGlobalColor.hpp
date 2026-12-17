#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/EnvironmentalGlobals/EnvironmentalGlobalsVectorOrColorName.hpp>
#include <UE4SS_SDK/Script/Weather/SceneAction_WeatherSequenceEnvGlobal.hpp>

namespace WSDK
{
    // Super Size: 0x90
    // Size: 0xA8 (unaligned: 0xA8, alignment: 0x8)
    class RC_UE4SS_SDK_API USceneAction_WeatherSequenceEnvGlobalColor : public WSDK::USceneAction_WeatherSequenceEnvGlobal
    {
    public:
        // Properties.
        FEnvironmentalGlobalsVectorOrColorName VariableName{}; // 0x90
        bool bLerpWithHSV{}; // 0xA0
        uint8 padding_1[0x7]{}; // 0xA1

        // Functions.
    };


}
