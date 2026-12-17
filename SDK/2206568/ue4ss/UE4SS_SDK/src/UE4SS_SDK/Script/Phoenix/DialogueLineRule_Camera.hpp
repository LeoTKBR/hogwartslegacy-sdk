#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/DialogLineRule_CameraCharacter.hpp>
#include <UE4SS_SDK/Script/Phoenix/DialogueLineRule.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UDialogueLineRule_MoveCamera_Event;

    // Super Size: 0x38
    // Size: 0x60 (unaligned: 0x60, alignment: 0x8)
    class RC_UE4SS_SDK_API UDialogueLineRule_Camera : public WSDK::UDialogueLineRule
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x38
        TArray<FDialogLineRule_CameraCharacter> Characters{}; // 0x40
        TArray<UDialogueLineRule_MoveCamera_Event*> Events{}; // 0x50

        // Functions.
    };


}
