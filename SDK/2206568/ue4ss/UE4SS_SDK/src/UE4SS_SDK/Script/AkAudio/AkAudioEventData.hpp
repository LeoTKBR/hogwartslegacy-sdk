#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AkAudio/AkAssetDataSwitchContainer.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/Core/Containers/Set.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class UAkAssetDataSwitchContainer;
    class UAkAudioEvent;
    class UAkAuxBus;
    class UAkGroupValue;
    class UAkTrigger;

    // Super Size: 0xF0
    // Size: 0x290 (unaligned: 0x290, alignment: 0x8)
    class RC_UE4SS_SDK_API UAkAudioEventData : public WSDK::UAkAssetDataSwitchContainer
    {
    public:
        // Properties.
        float MaxAttenuationRadius{}; // 0xF0
        bool IsInfinite{}; // 0xF4
        uint8 padding_1[0x3]{}; // 0xF5
        float MinimumDuration{}; // 0xF8
        float MaximumDuration{}; // 0xFC
        TMap<FString, UAkAssetDataSwitchContainer*> LocalizedMedia{}; // 0x100
        TSet<UAkAudioEvent*> PostedEvents{}; // 0x150
        TSet<UAkAuxBus*> UserDefinedSends{}; // 0x1A0
        TSet<UAkTrigger*> PostedTriggers{}; // 0x1F0
        TSet<UAkGroupValue*> GroupValues{}; // 0x240

        // Functions.
    };


}
