#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/MultiVfx.hpp>

namespace WSDK
{
    class UAkAudioEvent;

    // Super Size: 0x18
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    struct RC_UE4SS_SDK_API FMultiVfxSfx : public WSDK::FMultiVfx
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x28;
        }

        FMultiVfxSfx& operator=(const FMultiVfxSfx& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        UAkAudioEvent* SFX{}; // 0x18
        UAkAudioEvent* EndSfx{}; // 0x20

        // Functions.
    };


}
