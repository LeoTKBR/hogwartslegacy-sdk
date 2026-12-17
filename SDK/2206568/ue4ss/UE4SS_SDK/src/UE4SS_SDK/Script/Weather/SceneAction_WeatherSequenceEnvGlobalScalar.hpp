#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/EnvironmentalGlobals/EnvironmentalGlobalsScalarName.hpp>
#include <UE4SS_SDK/Script/Weather/SceneAction_WeatherSequenceEnvGlobal.hpp>

namespace WSDK
{
    // Super Size: 0x90
    // Size: 0xA0 (unaligned: 0xA0, alignment: 0x8)
    class RC_UE4SS_SDK_API USceneAction_WeatherSequenceEnvGlobalScalar : public WSDK::USceneAction_WeatherSequenceEnvGlobal
    {
    public:
        // Properties.
        FEnvironmentalGlobalsScalarName VariableName{}; // 0x90

        // Functions.
    };


}
