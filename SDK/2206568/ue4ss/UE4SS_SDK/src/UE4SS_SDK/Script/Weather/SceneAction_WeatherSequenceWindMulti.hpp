#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Weather/EWindParametersTimeBase.hpp>
#include <UE4SS_SDK/Script/Weather/SceneAction_WeatherSequence.hpp>
#include <UE4SS_SDK/Script/Weather/WindDefinitionName.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x88
    // Size: 0xA8 (unaligned: 0xA8, alignment: 0x8)
    class RC_UE4SS_SDK_API USceneAction_WeatherSequenceWindMulti : public WSDK::USceneAction_WeatherSequence
    {
    public:
        // Properties.
        float BlendInTime{}; // 0x88
        EWindParametersTimeBase BlendInTimeBase{}; // 0x8C
        uint8 padding_1[0x3]{}; // 0x8D
        TArray<FWindDefinitionName> Definitions{}; // 0x90
        bool bRandomizeOrder{}; // 0xA0
        uint8 padding_2[0x7]{}; // 0xA1

        // Functions.
    };


}
