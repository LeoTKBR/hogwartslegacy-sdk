#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/SceneRig/SceneRigStage_Actor.hpp>
#include <UE4SS_SDK/Script/SceneRig/SceneRig_StoryGraph.hpp>

namespace WSDK
{
    // Super Size: 0x90
    // Size: 0xD8 (unaligned: 0xD8, alignment: 0x8)
    class RC_UE4SS_SDK_API UWandLink_StoryGraph : public WSDK::USceneRig_StoryGraph
    {
    public:
        // Properties.
        FSceneRigStage_Actor Antagonist{}; // 0x90
        FSceneRigStage_Actor TeleportLocation1{}; // 0xA8
        FSceneRigStage_Actor TeleportLocation2{}; // 0xC0

        // Functions.
    };


}
