#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/ECollisionChannel.hpp>
#include <UE4SS_SDK/Script/WorldFX/WorldFXAudioEventRTPC.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    struct RC_UE4SS_SDK_API FWorldFXAudioEventExtra
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x28;
        }

        FWorldFXAudioEventExtra& operator=(const FWorldFXAudioEventExtra& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        float AttenuationScalingFactor{}; // 0x0
        float NoTickRadius{}; // 0x4
        float OcclusionRefreshInterval{}; // 0x8
        TEnumAsByte<ECollisionChannel> OcclusionCollisionChannel{}; // 0xC
        uint8 bUseReverbVolumes : 1{}; // 0xD (0x1)
        uint8 bEnableSpotReflectors : 1{}; // 0xD (0x2)
        uint8 padding_1 : 1{}; // 0xD (0x4)
        uint8 padding_2 : 1{}; // 0xD (0x8)
        uint8 padding_3 : 1{}; // 0xD (0x10)
        uint8 padding_4 : 1{}; // 0xD (0x20)
        uint8 padding_5 : 1{}; // 0xD (0x40)
        uint8 padding_6 : 1{}; // 0xD (0x80)
        uint8 padding_7[0x2]{}; // 0xE
        float OuterRadius{}; // 0x10
        float InnerRadius{}; // 0x14
        TArray<FWorldFXAudioEventRTPC> RTPCs{}; // 0x18

        // Functions.
    };


}
