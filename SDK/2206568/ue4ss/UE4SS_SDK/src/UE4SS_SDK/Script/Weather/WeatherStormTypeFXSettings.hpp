#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>

namespace WSDK
{
    class UAkAudioEvent;
    class UNiagaraSystem;

    // Super Size: 0x0
    // Size: 0x20 (unaligned: 0x20, alignment: 0x8)
    struct RC_UE4SS_SDK_API FWeatherStormTypeFXSettings
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x20;
        }

        FWeatherStormTypeFXSettings& operator=(const FWeatherStormTypeFXSettings& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        int32 PrecipitationTypes{}; // 0x0
        int32 StormTypes{}; // 0x4
        UNiagaraSystem* NiagaraVFX{}; // 0x8
        UAkAudioEvent* StartSoundFX{}; // 0x10
        UAkAudioEvent* EndSoundFX{}; // 0x18

        // Functions.
    };


}
