#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/WorldFX/WorldFXAudioEventExtra.hpp>
#include <UE4SS_SDK/Script/WorldFX/WorldFXCullDistance.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class UAkAudioEvent;

    // Super Size: 0x0
    // Size: 0x60 (unaligned: 0x60, alignment: 0x8)
    struct RC_UE4SS_SDK_API FWorldFXAudioEvent
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x60;
        }

        FWorldFXAudioEvent& operator=(const FWorldFXAudioEvent& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        UAkAudioEvent* SFXEvent{}; // 0x0
        FName EventName{}; // 0x8
        FWorldFXCullDistance CullDistance{}; // 0x10
        FVector Offset{}; // 0x18
        FVector Scale{}; // 0x24
        FWorldFXAudioEventExtra Extra{}; // 0x30
        bool bNonSpatialized{}; // 0x58
        uint8 padding_1[0x7]{}; // 0x59

        // Functions.
    };


}
