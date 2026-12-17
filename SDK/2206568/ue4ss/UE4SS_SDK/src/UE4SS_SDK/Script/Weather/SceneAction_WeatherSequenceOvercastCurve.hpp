#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/RuntimeFloatCurve.hpp>
#include <UE4SS_SDK/Script/Weather/SceneAction_WeatherSequenceOvercast.hpp>

namespace WSDK
{
    // Super Size: 0x88
    // Size: 0x118 (unaligned: 0x118, alignment: 0x8)
    class RC_UE4SS_SDK_API USceneAction_WeatherSequenceOvercastCurve : public WSDK::USceneAction_WeatherSequenceOvercast
    {
    public:
        // Properties.
        FRuntimeFloatCurve Overcast{}; // 0x88
        bool bStretchToDuration{}; // 0x110
        uint8 padding_1[0x3]{}; // 0x111
        float BlendDuration{}; // 0x114

        // Functions.
    };


}
