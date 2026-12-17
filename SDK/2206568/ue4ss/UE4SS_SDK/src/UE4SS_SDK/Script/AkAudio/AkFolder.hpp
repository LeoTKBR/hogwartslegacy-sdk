#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AkAudio/AkAudioType.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x40
    // Size: 0xB8 (unaligned: 0xB8, alignment: 0x8)
    class RC_UE4SS_SDK_API UAkFolder : public WSDK::UAkAudioType
    {
    public:
        // Properties.
        FString UnrealFolderPath{}; // 0x40
        FString WwiseFolderPath{}; // 0x50
        uint8 padding_1[0x58]{}; // 0x60

        // Functions.
    };


}
