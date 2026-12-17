#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/MultiFX2_Sfx.hpp>

namespace WSDK
{
    class UAkAudioEvent;

    // Super Size: 0x90
    // Size: 0x98 (unaligned: 0x98, alignment: 0x8)
    class RC_UE4SS_SDK_API UMultiFX2_SfxEndSfx : public WSDK::UMultiFX2_Sfx
    {
    public:
        // Properties.
        UAkAudioEvent* EndSfx{}; // 0x90

        // Functions.
    };


}
