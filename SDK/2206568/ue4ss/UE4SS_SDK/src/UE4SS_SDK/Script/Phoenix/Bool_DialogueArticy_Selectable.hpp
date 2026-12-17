#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AvaAnimation/BoolProvider.hpp>
#include <UE4SS_SDK/Script/Phoenix/DialogueLineReference.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x38 (unaligned: 0x38, alignment: 0x8)
    class RC_UE4SS_SDK_API UBool_DialogueArticy_Selectable : public WSDK::UBoolProvider
    {
    public:
        // Properties.
        FDialogueLineReference DialogueLine{}; // 0x28

        // Functions.
    };


}
