#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Weather/SceneAction_WeatherSequence.hpp>

namespace WSDK
{
    // Super Size: 0x88
    // Size: 0x90 (unaligned: 0x90, alignment: 0x8)
    class RC_UE4SS_SDK_API USceneAction_WeatherSequenceEnvGlobal : public WSDK::USceneAction_WeatherSequence
    {
    public:
        // Properties.
        bool bUnsetAtEndOfSequence{}; // 0x88
        uint8 padding_1[0x7]{}; // 0x89

        // Functions.
    };


}
