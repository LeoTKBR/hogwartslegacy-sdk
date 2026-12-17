#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AvaAnimation/Spawn_BySkeletalMesh.hpp>

namespace WSDK
{
    class UObjectArchitectAsset;

    // Super Size: 0x68
    // Size: 0x70 (unaligned: 0x70, alignment: 0x8)
    class RC_UE4SS_SDK_API USpawn_BySkeletalMesh_WithCreatureAudio : public WSDK::USpawn_BySkeletalMesh
    {
    public:
        // Properties.
        UObjectArchitectAsset* CreatureAudioAsset{}; // 0x68

        // Functions.
    };


}
