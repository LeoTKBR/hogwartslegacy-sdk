#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/DialogueLineRule.hpp>

namespace WSDK
{
    // Super Size: 0x38
    // Size: 0x40 (unaligned: 0x40, alignment: 0x8)
    class RC_UE4SS_SDK_API UDialogueLineRule_ExplicitLayeredAnimation : public WSDK::UDialogueLineRule
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x38

        // Functions.
    };


}
