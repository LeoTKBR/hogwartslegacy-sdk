#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/SceneRig/DialogueScriptEventCommand.hpp>
#include <UE4SS_SDK/Script/SceneRig/ECommandLookAtType.hpp>

namespace WSDK
{
    class UNameProvider;

    // Super Size: 0x38
    // Size: 0x48 (unaligned: 0x48, alignment: 0x8)
    class RC_UE4SS_SDK_API UDialogueScriptEventExplicitCameraShotCommand : public WSDK::UDialogueScriptEventCommand
    {
    public:
        // Properties.
        UNameProvider* CameraShot{}; // 0x38
        ECommandLookAtType LookAt{}; // 0x40
        bool BlockLineImplicitCameraChanges{}; // 0x41
        bool BlockEndingCameraChanges{}; // 0x42
        uint8 padding_1[0x5]{}; // 0x43

        // Functions.
    };


}
