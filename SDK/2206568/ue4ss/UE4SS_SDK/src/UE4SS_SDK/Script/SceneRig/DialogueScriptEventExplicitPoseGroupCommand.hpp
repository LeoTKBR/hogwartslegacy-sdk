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
    // Size: 0x50 (unaligned: 0x50, alignment: 0x8)
    class RC_UE4SS_SDK_API UDialogueScriptEventExplicitPoseGroupCommand : public WSDK::UDialogueScriptEventCommand
    {
    public:
        // Properties.
        UNameProvider* PoseGroup{}; // 0x38
        bool OverrideDuration{}; // 0x40
        uint8 padding_1[0x3]{}; // 0x41
        float MinDurationSeconds{}; // 0x44
        float MaxDurationSeconds{}; // 0x48
        ECommandForType For{}; // 0x4C
        uint8 padding_2[0x3]{}; // 0x4D

        // Functions.
    };


}
