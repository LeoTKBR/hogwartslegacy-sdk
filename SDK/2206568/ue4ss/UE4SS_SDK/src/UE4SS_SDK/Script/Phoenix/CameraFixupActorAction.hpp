#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/SceneRig/SceneRigStage_ActorReference.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x40 (unaligned: 0x40, alignment: 0x8)
    class RC_UE4SS_SDK_API UCameraFixupActorAction : public RC::Unreal::UObject
    {
    public:
        // Properties.
        FSceneRigStage_ActorReference Actor{}; // 0x28
        bool Enabled{}; // 0x38
        uint8 padding_1[0x7]{}; // 0x39

        // Functions.
    };


}
