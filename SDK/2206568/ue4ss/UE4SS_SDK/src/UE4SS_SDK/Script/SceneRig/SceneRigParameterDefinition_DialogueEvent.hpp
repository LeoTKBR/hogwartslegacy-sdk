#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/SceneRig/SceneRigDialogTrackSectionData.hpp>
#include <UE4SS_SDK/Script/SceneRig/SceneRigParameterDefinition.hpp>

namespace WSDK
{
    // Super Size: 0x38
    // Size: 0xA0 (unaligned: 0xA0, alignment: 0x8)
    class RC_UE4SS_SDK_API USceneRigParameterDefinition_DialogueEvent : public WSDK::USceneRigParameterDefinition
    {
    public:
        // Properties.
        FSceneRigDialogTrackSectionData DefaultEvent{}; // 0x38

        // Functions.
    };


}
