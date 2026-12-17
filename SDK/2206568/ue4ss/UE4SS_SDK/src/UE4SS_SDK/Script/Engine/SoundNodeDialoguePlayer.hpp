#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/DialogueWaveParameter.hpp>
#include <UE4SS_SDK/Script/Engine/SoundNode.hpp>

namespace WSDK
{
    // Super Size: 0x48
    // Size: 0x70 (unaligned: 0x70, alignment: 0x8)
    class RC_UE4SS_SDK_API USoundNodeDialoguePlayer : public WSDK::USoundNode
    {
    public:
        // Properties.
        FDialogueWaveParameter DialogueWaveParameter{}; // 0x48
        uint8 bLooping : 1{}; // 0x68 (0x1)
        uint8 padding_1[0x7]{}; // 0x69

        // Functions.
    };


}
