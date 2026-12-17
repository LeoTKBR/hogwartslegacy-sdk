#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/ActorMeshStates/ActorMeshSetupMeshFilter.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UActorMeshSetupMeshFilter;

    // Super Size: 0x28
    // Size: 0x38 (unaligned: 0x38, alignment: 0x8)
    class RC_UE4SS_SDK_API UActorMeshSetupMeshFilterAnd : public WSDK::UActorMeshSetupMeshFilter
    {
    public:
        // Properties.
        TArray<UActorMeshSetupMeshFilter*> MeshFilters{}; // 0x28

        // Functions.
    };


}
