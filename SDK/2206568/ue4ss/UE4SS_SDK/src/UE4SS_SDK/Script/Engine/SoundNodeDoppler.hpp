#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/SoundNode.hpp>

namespace WSDK
{
    // Super Size: 0x48
    // Size: 0x58 (unaligned: 0x58, alignment: 0x8)
    class RC_UE4SS_SDK_API USoundNodeDoppler : public WSDK::USoundNode
    {
    public:
        // Properties.
        float DopplerIntensity{}; // 0x48
        bool bUseSmoothing{}; // 0x4C
        uint8 padding_1[0x3]{}; // 0x4D
        float SmoothingInterpSpeed{}; // 0x50
        uint8 padding_2[0x4]{}; // 0x54

        // Functions.
    };


}
