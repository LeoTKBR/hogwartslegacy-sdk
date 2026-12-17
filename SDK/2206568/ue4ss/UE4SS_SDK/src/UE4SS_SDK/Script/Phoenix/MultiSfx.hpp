#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/MultiBase.hpp>

namespace WSDK
{
    class UAkAudioEvent;

    // Super Size: 0x8
    // Size: 0x18 (unaligned: 0x18, alignment: 0x8)
    struct RC_UE4SS_SDK_API FMultiSfx : public WSDK::FMultiBase
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x18;
        }

        FMultiSfx& operator=(const FMultiSfx& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        UAkAudioEvent* SFX{}; // 0x8
        UAkAudioEvent* EndSfx{}; // 0x10

        // Functions.
    };


}
