#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/WorldFX/WorldFXAudioEvent.hpp>
#include <UE4SS_SDK/Script/WorldFX/WorldFXPreview.hpp>

namespace WSDK
{
    class UAkComponent;

    // Super Size: 0x8
    // Size: 0x70 (unaligned: 0x70, alignment: 0x8)
    struct RC_UE4SS_SDK_API FWorldFXAudioPreview : public WSDK::FWorldFXPreview
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x70;
        }

        FWorldFXAudioPreview& operator=(const FWorldFXAudioPreview& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        UAkComponent* SFXPreview{}; // 0x8
        FWorldFXAudioEvent CurrentFX{}; // 0x10

        // Functions.
    };


}
