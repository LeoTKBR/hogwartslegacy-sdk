#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/ActorMeshStates/ActorMeshSetupAutoDefinition.hpp>
#include <UE4SS_SDK/Script/ActorMeshStates/ActorMeshSetupNamedDefinition.hpp>
#include <UE4SS_SDK/Script/Engine/DataAsset.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x30
    // Size: 0x50 (unaligned: 0x50, alignment: 0x8)
    class RC_UE4SS_SDK_API UActorMeshSetupDefinitions : public WSDK::UDataAsset
    {
    public:
        // Properties.
        TArray<FActorMeshSetupAutoDefinition> AutoDefinitions{}; // 0x30
        TArray<FActorMeshSetupNamedDefinition> NamedDefinitions{}; // 0x40

        // Functions.
    };


}
