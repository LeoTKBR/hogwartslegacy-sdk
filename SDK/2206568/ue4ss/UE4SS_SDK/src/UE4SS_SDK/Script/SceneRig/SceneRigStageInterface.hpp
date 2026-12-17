#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/SceneRig/SceneRigStageActorPlacement.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class USceneRigStage_NamedParameter;

    // Super Size: 0x28
    // Size: 0x50 (unaligned: 0x50, alignment: 0x8)
    class RC_UE4SS_SDK_API USceneRigStageInterface : public RC::Unreal::UObject
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x28
        TArray<FSceneRigStageActorPlacement> ActorPlacements{}; // 0x30
        TArray<USceneRigStage_NamedParameter*> Parameters{}; // 0x40

        // Functions.
    };


}
