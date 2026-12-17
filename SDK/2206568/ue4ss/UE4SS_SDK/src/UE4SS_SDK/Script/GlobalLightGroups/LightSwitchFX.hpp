#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class UAkAudioEvent;
    class UNiagaraSystem;
    class USceneComponent;

    // Super Size: 0x0
    // Size: 0x18 (unaligned: 0x18, alignment: 0x8)
    struct RC_UE4SS_SDK_API FLightSwitchFX
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x18;
        }

        FLightSwitchFX& operator=(const FLightSwitchFX& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        UNiagaraSystem* NiagaraFX{}; // 0x0
        UAkAudioEvent* SoundFX{}; // 0x8
        TSubclassOf<USceneComponent> AttachComponent{}; // 0x10

        // Functions.
    };


}
