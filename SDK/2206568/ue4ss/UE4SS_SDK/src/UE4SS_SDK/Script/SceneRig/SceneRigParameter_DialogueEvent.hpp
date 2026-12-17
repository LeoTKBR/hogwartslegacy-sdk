#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/SceneRig/SceneRigDialogTrackSectionData.hpp>
#include <UE4SS_SDK/Script/SceneRig/SceneRigParameter.hpp>

namespace WSDK
{
    // Super Size: 0x38
    // Size: 0xA0 (unaligned: 0xA0, alignment: 0x8)
    class RC_UE4SS_SDK_API USceneRigParameter_DialogueEvent : public WSDK::USceneRigParameter
    {
    public:
        // Properties.
        FSceneRigDialogTrackSectionData Value{}; // 0x38

        // Functions.
    };


}
