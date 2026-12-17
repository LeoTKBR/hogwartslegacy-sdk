#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/Weather/WeatherSequenceOrigin.hpp>

namespace WSDK
{
    class USceneRigPlayer;
    class UWeatherSequence;

    // Super Size: 0x28
    // Size: 0x98 (unaligned: 0x98, alignment: 0x8)
    class RC_UE4SS_SDK_API ULiveWeatherSequenceInfo : public RC::Unreal::UObject
    {
    public:
        // Properties.
        UWeatherSequence* Sequence{}; // 0x28
        USceneRigPlayer* Player{}; // 0x30
        FWeatherSequenceOrigin Origin{}; // 0x38
        FWeatherSequenceOrigin Next{}; // 0x58
        float GamePlaybackScale{}; // 0x78
        float DynamicPlaybackScale{}; // 0x7C
        bool bKillASAP{}; // 0x80
        bool bForceInstantChange{}; // 0x81
        bool bCalledReadyToPlay{}; // 0x82
        bool bPaused{}; // 0x83
        bool bDone{}; // 0x84
        uint8 padding_1[0x13]{}; // 0x85

        // Functions.
    };


}
