#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>
#include <UE4SS_SDK/Script/SceneRig/SceneRigPlayerReference.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class USceneRigPlayer;

    // Super Size: 0x248
    // Size: 0x290 (unaligned: 0x290, alignment: 0x8)
    class RC_UE4SS_SDK_API ASceneRigPlayerManager : public WSDK::AActor
    {
    public:
        // Properties.
        TArray<FSceneRigPlayerReference> Players{}; // 0x248
        TArray<USceneRigPlayer*> NewPlayersFromThisTick{}; // 0x258
        TArray<USceneRigPlayer*> ActivePlayersWantingToPlayThisTick{}; // 0x268
        uint8 padding_1[0x18]{}; // 0x278

        // Functions.
    };


}
