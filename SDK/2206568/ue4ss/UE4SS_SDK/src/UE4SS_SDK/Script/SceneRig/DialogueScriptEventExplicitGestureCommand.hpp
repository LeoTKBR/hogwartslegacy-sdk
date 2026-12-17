#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/SceneRig/DialogueScriptEventCommand.hpp>
#include <UE4SS_SDK/Script/SceneRig/ECommandForType.hpp>

namespace WSDK
{
    class UNameProvider;

    // Super Size: 0x38
    // Size: 0x48 (unaligned: 0x48, alignment: 0x8)
    class RC_UE4SS_SDK_API UDialogueScriptEventExplicitGestureCommand : public WSDK::UDialogueScriptEventCommand
    {
    public:
        // Properties.
        UNameProvider* Gesture{}; // 0x38
        ECommandForType For{}; // 0x40
        uint8 padding_1[0x7]{}; // 0x41

        // Functions.
    };


}
