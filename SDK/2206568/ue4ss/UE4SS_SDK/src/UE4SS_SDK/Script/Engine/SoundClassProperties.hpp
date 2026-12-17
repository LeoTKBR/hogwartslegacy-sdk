#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/EAudioOutputTarget.hpp>
#include <UE4SS_SDK/Script/Engine/ESoundWaveLoadingBehavior.hpp>
#include <UE4SS_SDK/Script/Engine/SoundModulationDefaultSettings.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class USoundSubmix;

    // Super Size: 0x0
    // Size: 0x78 (unaligned: 0x78, alignment: 0x8)
    struct RC_UE4SS_SDK_API FSoundClassProperties
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x78;
        }

        FSoundClassProperties& operator=(const FSoundClassProperties& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        float Volume{}; // 0x0
        float Pitch{}; // 0x4
        float LowPassFilterFrequency{}; // 0x8
        float AttenuationDistanceScale{}; // 0xC
        float LFEBleed{}; // 0x10
        float VoiceCenterChannelVolume{}; // 0x14
        float RadioFilterVolume{}; // 0x18
        float RadioFilterVolumeThreshold{}; // 0x1C
        uint8 bApplyEffects : 1{}; // 0x20 (0x1)
        uint8 bAlwaysPlay : 1{}; // 0x20 (0x2)
        uint8 bIsUISound : 1{}; // 0x20 (0x4)
        uint8 bIsMusic : 1{}; // 0x20 (0x8)
        uint8 bCenterChannelOnly : 1{}; // 0x20 (0x10)
        uint8 bApplyAmbientVolumes : 1{}; // 0x20 (0x20)
        uint8 bReverb : 1{}; // 0x20 (0x40)
        uint8 padding_1 : 1{}; // 0x20 (0x80)
        uint8 padding_2[0x3]{}; // 0x21
        float Default2DReverbSendAmount{}; // 0x24
        FSoundModulationDefaultSettings ModulationSettings{}; // 0x28
        TEnumAsByte<EAudioOutputTarget::Type> OutputTarget{}; // 0x68
        ESoundWaveLoadingBehavior LoadingBehavior{}; // 0x69
        uint8 padding_3[0x6]{}; // 0x6A
        USoundSubmix* DefaultSubmix{}; // 0x70

        // Functions.
    };


}
