#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/Commandlet.hpp>

namespace WSDK
{
    // Super Size: 0x80
    // Size: 0xA0 (unaligned: 0xA0, alignment: 0x8)
    class RC_UE4SS_SDK_API UOodleNetworkTrainerCommandlet : public WSDK::UCommandlet
    {
    public:
        // Properties.
        bool bCompressionTest{}; // 0x80
        uint8 padding_1[0x3]{}; // 0x81
        int32 HashTableSize{}; // 0x84
        int32 DictionarySize{}; // 0x88
        int32 DictionaryTrials{}; // 0x8C
        int32 TrialRandomness{}; // 0x90
        int32 TrialGenerations{}; // 0x94
        bool bNoTrials{}; // 0x98
        uint8 padding_2[0x7]{}; // 0x99

        // Functions.
    };


}
