#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>

namespace WSDK
{
    class UAkAudioEvent;
    class UNiagaraComponent;

    // Super Size: 0x0
    // Size: 0x18 (unaligned: 0x18, alignment: 0x8)
    struct RC_UE4SS_SDK_API FWeatherStormTypeFXSettingsState
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x18;
        }

        FWeatherStormTypeFXSettingsState& operator=(const FWeatherStormTypeFXSettingsState& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        UNiagaraComponent* NiagaraVFXComponent{}; // 0x0
        int32 SoundFXHandle{}; // 0x8
        uint8 padding_1[0x4]{}; // 0xC
        UAkAudioEvent* EndSoundFX{}; // 0x10

        // Functions.
    };


}
