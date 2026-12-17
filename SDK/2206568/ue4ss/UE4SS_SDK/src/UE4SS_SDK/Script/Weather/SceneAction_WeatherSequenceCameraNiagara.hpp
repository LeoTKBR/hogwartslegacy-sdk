#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Weather/SceneAction_WeatherSequenceNiagaraAttached.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x130
    // Size: 0x140 (unaligned: 0x140, alignment: 0x10)
    class RC_UE4SS_SDK_API USceneAction_WeatherSequenceCameraNiagara : public WSDK::USceneAction_WeatherSequenceNiagaraAttached
    {
    public:
        // Properties.
        FName SetOutdoors{}; // 0x130
        bool bSetOutdoorsValue{}; // 0x138
        bool bHideIndoors{}; // 0x139
        uint8 padding_1[0x6]{}; // 0x13A

        // Functions.
    };


}
