#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/ActorComponent.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class ASpawnLocation;

    // Super Size: 0xD0
    // Size: 0x220 (unaligned: 0x220, alignment: 0x8)
    class RC_UE4SS_SDK_API UEncounterSpawnComponent : public WSDK::UActorComponent
    {
    public:
        // Properties.
        bool bIsEncounterSpawner{}; // 0xD0
        bool bIsStaticEncounterSpawner{}; // 0xD1
        uint8 padding_1[0x6]{}; // 0xD2
        FString EncounterGUID{}; // 0xD8
        bool bDoNotInheritEncounterTag{}; // 0xE8
        uint8 padding_2[0x7]{}; // 0xE9
        TArray<ASpawnLocation*> AssignedSpawnLocations{}; // 0xF0
        uint8 padding_3[0x120]{}; // 0x100

        // Functions.
    };


}
