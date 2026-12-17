#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/DialogueEvent_Direct.hpp>
#include <UE4SS_SDK/Script/SceneRig/SceneRigParameterBinding_FString.hpp>

namespace WSDK
{
    // Super Size: 0x38
    // Size: 0x40 (unaligned: 0x40, alignment: 0x8)
    class RC_UE4SS_SDK_API UDialogEvent_SceneRigParameter : public WSDK::UDialogueEvent_Direct
    {
    public:
        // Properties.
        FSceneRigParameterBinding_FString BoundParameter{}; // 0x38

        // Functions.
    };


}
