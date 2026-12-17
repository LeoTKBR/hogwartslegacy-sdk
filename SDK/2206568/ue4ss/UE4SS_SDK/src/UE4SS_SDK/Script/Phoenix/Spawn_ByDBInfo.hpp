#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AvaAnimation/ActorSpawner.hpp>
#include <UE4SS_SDK/Script/EditorCustomizationHelper/DbSingleColumnInfo.hpp>
#include <UE4SS_SDK/Script/EditorCustomizationHelper/SpawnSelectInfo.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class AActor;

    // Super Size: 0x48
    // Size: 0x158 (unaligned: 0x158, alignment: 0x8)
    class RC_UE4SS_SDK_API USpawn_ByDBInfo : public WSDK::UActorSpawner
    {
    public:
        // Properties.
        FSpawnSelectInfo DBInfo{}; // 0x48
        FDbSingleColumnInfo CharacterLookIdInfo{}; // 0xC8
        TSubclassOf<AActor> OverrideActorClass{}; // 0x150

        // Functions.
    };


}
