#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/ActorMeshStates/ActorMeshSetupMeshFilter.hpp>
#include <UE4SS_SDK/Script/Engine/StaticMesh.hpp>
#include <Unreal/SoftObjectPtr.hpp>

namespace WSDK
{
    class UStaticMesh;

    // Super Size: 0x28
    // Size: 0x50 (unaligned: 0x50, alignment: 0x8)
    class RC_UE4SS_SDK_API UActorMeshSetupMeshFilterHasStaticMeshAsset : public WSDK::UActorMeshSetupMeshFilter
    {
    public:
        // Properties.
        TSoftObjectPtr<UStaticMesh> MeshAsset{}; // 0x28

        // Functions.
    };


}
