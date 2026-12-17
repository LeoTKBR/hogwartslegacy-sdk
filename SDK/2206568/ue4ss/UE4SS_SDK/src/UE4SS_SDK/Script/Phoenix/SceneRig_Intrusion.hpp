#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/SceneRig/SceneRig.hpp>
#include <UE4SS_SDK/Script/SceneRig/SceneRigStage_Actor.hpp>
#include <UE4SS_SDK/Script/SceneRig/SceneRigStage_Transform.hpp>

namespace WSDK
{
    // Super Size: 0x238
    // Size: 0x268 (unaligned: 0x268, alignment: 0x8)
    class RC_UE4SS_SDK_API USceneRig_Intrusion : public WSDK::USceneRig
    {
    public:
        // Properties.
        FSceneRigStage_Actor Enforcer{}; // 0x238
        FSceneRigStage_Transform RootLocation{}; // 0x250

        // Functions.
    };


}
