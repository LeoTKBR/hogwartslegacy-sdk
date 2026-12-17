#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/SceneRig/SceneActionSequence_SequenceActorName.hpp>

namespace WSDK
{
    class UActorProvider;

    // Super Size: 0x0
    // Size: 0x10 (unaligned: 0x10, alignment: 0x8)
    struct RC_UE4SS_SDK_API FSceneActionSequence_ActorMapping
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x10;
        }

        FSceneActionSequence_ActorMapping& operator=(const FSceneActionSequence_ActorMapping& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FSceneActionSequence_SequenceActorName ActorName{}; // 0x0
        UActorProvider* AssignedActor{}; // 0x8

        // Functions.
    };


}
