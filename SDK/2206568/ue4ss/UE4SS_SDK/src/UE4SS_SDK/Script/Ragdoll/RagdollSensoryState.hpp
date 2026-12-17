#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/DataAsset.hpp>
#include <UE4SS_SDK/Script/Ragdoll/RagdollSensoryBehavior.hpp>
#include <UE4SS_SDK/Script/Ragdoll/RagdollSensoryCollision.hpp>
#include <UE4SS_SDK/Script/Ragdoll/RagdollSensoryRange.hpp>
#include <UE4SS_SDK/Script/Ragdoll/RagdollSensoryStatus.hpp>
#include <UE4SS_SDK/Script/Ragdoll/RagdollState.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x30
    // Size: 0xA0 (unaligned: 0xA0, alignment: 0x8)
    class RC_UE4SS_SDK_API URagdollSensoryState : public WSDK::UDataAsset
    {
    public:
        // Properties.
        TArray<FRagdollSensoryRange> SensoryRangeMatches{}; // 0x30
        TArray<FRagdollSensoryStatus> SensoryStatusMatches{}; // 0x40
        TArray<FRagdollSensoryBehavior> SensoryBehaviorsMatches{}; // 0x50
        TArray<FRagdollSensoryCollision> SensoryCollisionMatches{}; // 0x60
        FRagdollState AndRequire{}; // 0x70

        // Functions.
    };


}
