#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/SoundNodeAssetReferencer.hpp>
#include <UE4SS_SDK/Script/Engine/SoundWave.hpp>
#include <Unreal/SoftObjectPtr.hpp>

namespace WSDK
{
    class USoundWave;

    // Super Size: 0x48
    // Size: 0x88 (unaligned: 0x88, alignment: 0x8)
    class RC_UE4SS_SDK_API USoundNodeWavePlayer : public WSDK::USoundNodeAssetReferencer
    {
    public:
        // Properties.
        TSoftObjectPtr<USoundWave> SoundWaveAssetPtr{}; // 0x48
        USoundWave* SoundWave{}; // 0x70
        uint8 padding_1[0x8]{}; // 0x78
        uint8 bLooping : 1{}; // 0x80 (0x1)
        uint8 padding_2[0x7]{}; // 0x81

        // Functions.
    };


}
