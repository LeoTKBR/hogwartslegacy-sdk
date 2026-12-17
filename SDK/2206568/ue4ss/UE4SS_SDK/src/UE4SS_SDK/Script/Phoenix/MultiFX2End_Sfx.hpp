#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/MultiFX2/FXEnd.hpp>

namespace WSDK
{
    class UAkAudioEvent;

    // Super Size: 0x28
    // Size: 0x38 (unaligned: 0x38, alignment: 0x8)
    class RC_UE4SS_SDK_API UMultiFX2End_Sfx : public WSDK::UFXEnd
    {
    public:
        // Properties.
        UAkAudioEvent* SFX{}; // 0x28
        bool bPlayOnExistingAkComponent{}; // 0x30
        bool bPlayAtLocation{}; // 0x31
        uint8 padding_1[0x6]{}; // 0x32

        // Functions.
    };


}
