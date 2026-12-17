#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/SceneRig/SceneRigBoundParameterDefinition.hpp>

namespace WSDK
{
    class USceneRigParameterDefinition_DialogueEvent;

    // Super Size: 0x1
    // Size: 0x8 (unaligned: 0x8, alignment: 0x8)
    struct RC_UE4SS_SDK_API FSceneRigParameterBinding_DialogueEvent : public WSDK::FSceneRigBoundParameterDefinition
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x8;
        }

        FSceneRigParameterBinding_DialogueEvent& operator=(const FSceneRigParameterBinding_DialogueEvent& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        USceneRigParameterDefinition_DialogueEvent* Reference{}; // 0x0

        // Functions.
    };


}
