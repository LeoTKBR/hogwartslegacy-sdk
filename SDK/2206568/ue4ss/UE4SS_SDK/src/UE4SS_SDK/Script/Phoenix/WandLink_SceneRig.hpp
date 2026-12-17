#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/SceneRig/SceneRig.hpp>
#include <UE4SS_SDK/Script/SceneRig/SceneRigStage_Actor.hpp>
#include <UE4SS_SDK/Script/SceneRig/SceneRigStage_Bool.hpp>

namespace WSDK
{
    // Super Size: 0x238
    // Size: 0x298 (unaligned: 0x298, alignment: 0x8)
    class RC_UE4SS_SDK_API UWandLink_SceneRig : public WSDK::USceneRig
    {
    public:
        // Properties.
        FSceneRigStage_Actor Antagonist{}; // 0x238
        FSceneRigStage_Actor TeleportLocation1{}; // 0x250
        FSceneRigStage_Actor TeleportLocation2{}; // 0x268
        FSceneRigStage_Bool Lethal{}; // 0x280

        // Functions.
    };


}
