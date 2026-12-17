#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/SceneRig/SceneRigDialogTrackSectionData.hpp>
#include <UE4SS_SDK/Script/SceneRig/SceneRigParameterBinding_DialogueEvent.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x70 (unaligned: 0x70, alignment: 0x8)
    struct RC_UE4SS_SDK_API FActionParameter_DialogueEvent
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x70;
        }

        FActionParameter_DialogueEvent& operator=(const FActionParameter_DialogueEvent& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FSceneRigParameterBinding_DialogueEvent BoundParameter{}; // 0x0
        FSceneRigDialogTrackSectionData DefaultEvent{}; // 0x8

        // Functions.
    };


}
