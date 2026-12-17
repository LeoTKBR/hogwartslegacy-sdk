#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AudioAnalyzer/AudioAnalyzerAsset.hpp>

namespace WSDK
{
    class USoundWave;

    // Super Size: 0x28
    // Size: 0x78 (unaligned: 0x78, alignment: 0x8)
    class RC_UE4SS_SDK_API UAudioAnalyzerNRT : public WSDK::UAudioAnalyzerAsset
    {
    public:
        // Properties.
        USoundWave* Sound{}; // 0x28
        float DurationInSeconds{}; // 0x30
        uint8 padding_1[0x44]{}; // 0x34

        // Functions.
    };


}
