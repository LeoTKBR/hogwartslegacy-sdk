#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Weather/SceneActionState_WeatherSequenceAuto.hpp>

namespace WSDK
{
    // Super Size: 0x50
    // Size: 0x58 (unaligned: 0x58, alignment: 0x8)
    class RC_UE4SS_SDK_API USceneActionState_WeatherSequenceCloudsPreset : public WSDK::USceneActionState_WeatherSequenceAuto
    {
    public:
        // Properties.
        float LatchedBlendIn{}; // 0x50
        uint8 padding_1[0x4]{}; // 0x54

        // Functions.
    };


}
