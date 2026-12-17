#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AkAudio/AkAssetBase.hpp>

namespace WSDK
{
    class UAkAudioBank;

    // Super Size: 0x50
    // Size: 0x58 (unaligned: 0x58, alignment: 0x8)
    class RC_UE4SS_SDK_API UAkAuxBus : public WSDK::UAkAssetBase
    {
    public:
        // Properties.
        UAkAudioBank* RequiredBank{}; // 0x50

        // Functions.
    };


}
