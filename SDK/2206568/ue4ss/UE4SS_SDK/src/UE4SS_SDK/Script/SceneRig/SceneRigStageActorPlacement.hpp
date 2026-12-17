#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/SceneRig/SceneRigStage_ActorReference.hpp>
#include <UE4SS_SDK/Script/SceneRig/SceneRigStage_TransformReference.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x20 (unaligned: 0x20, alignment: 0x8)
    struct RC_UE4SS_SDK_API FSceneRigStageActorPlacement
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x20;
        }

        FSceneRigStageActorPlacement& operator=(const FSceneRigStageActorPlacement& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FSceneRigStage_ActorReference Actor{}; // 0x0
        FSceneRigStage_TransformReference Placement{}; // 0x10

        // Functions.
    };


}
