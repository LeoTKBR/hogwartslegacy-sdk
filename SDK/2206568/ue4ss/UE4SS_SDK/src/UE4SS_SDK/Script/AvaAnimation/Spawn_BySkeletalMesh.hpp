#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AvaAnimation/ActorSpawner.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class USkeletalMesh;
    class USpawnByPrimitiveOptions;

    // Super Size: 0x48
    // Size: 0x68 (unaligned: 0x68, alignment: 0x8)
    class RC_UE4SS_SDK_API USpawn_BySkeletalMesh : public WSDK::UActorSpawner
    {
    public:
        // Properties.
        USkeletalMesh* SkeletalMesh{}; // 0x48
        int32 LODOverride{}; // 0x50
        uint8 padding_1[0x4]{}; // 0x54
        TArray<USpawnByPrimitiveOptions*> PrimitiveOptions{}; // 0x58

        // Functions.
    };


}
