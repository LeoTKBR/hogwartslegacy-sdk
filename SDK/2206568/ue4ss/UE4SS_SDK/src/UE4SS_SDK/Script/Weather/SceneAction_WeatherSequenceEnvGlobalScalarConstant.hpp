#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Weather/SceneAction_WeatherSequenceEnvGlobalScalar.hpp>

namespace WSDK
{
    // Super Size: 0xA0
    // Size: 0xA8 (unaligned: 0xA8, alignment: 0x8)
    class RC_UE4SS_SDK_API USceneAction_WeatherSequenceEnvGlobalScalarConstant : public WSDK::USceneAction_WeatherSequenceEnvGlobalScalar
    {
    public:
        // Properties.
        float Value{}; // 0xA0
        uint8 padding_1[0x4]{}; // 0xA4

        // Functions.
    };


}
