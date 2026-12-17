#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/ActorMeshStates/ActorMeshSetupMeshFilter.hpp>

namespace WSDK
{
    class UActorMeshSetupMeshFilterAsset;

    // Super Size: 0x28
    // Size: 0x30 (unaligned: 0x30, alignment: 0x8)
    class RC_UE4SS_SDK_API UActorMeshSetupMeshFilterUseAsset : public WSDK::UActorMeshSetupMeshFilter
    {
    public:
        // Properties.
        UActorMeshSetupMeshFilterAsset* FilterAsset{}; // 0x28

        // Functions.
    };


}
