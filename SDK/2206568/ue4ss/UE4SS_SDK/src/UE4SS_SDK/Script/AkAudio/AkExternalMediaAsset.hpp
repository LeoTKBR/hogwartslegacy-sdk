#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AkAudio/AkMediaAsset.hpp>

namespace WSDK
{
    // Super Size: 0x78
    // Size: 0xD8 (unaligned: 0xD8, alignment: 0x8)
    class RC_UE4SS_SDK_API UAkExternalMediaAsset : public WSDK::UAkMediaAsset
    {
    public:
        // Properties.
        uint8 padding_1[0x60]{}; // 0x78

        // Functions.
    };


}
