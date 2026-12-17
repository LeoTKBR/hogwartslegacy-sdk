#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class ADynamicObjectVolume;
    class AEncounterVolume;
    class ASpawnLocation;

    // Super Size: 0x248
    // Size: 0x290 (unaligned: 0x290, alignment: 0x8)
    class RC_UE4SS_SDK_API AEncounterCreator : public WSDK::AActor
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x248
        bool bActivateEncounter{}; // 0x250
        bool bHideEncounterVolumes{}; // 0x251
        uint8 padding_2[0x2]{}; // 0x252
        int32 DynamicObjectVolumeCount{}; // 0x254
        int32 SpawnLocationCount{}; // 0x258
        uint8 padding_3[0x4]{}; // 0x25C
        AEncounterVolume* EncounterVolume{}; // 0x260
        TArray<ADynamicObjectVolume*> DynamicObjectVolumes{}; // 0x268
        TArray<ASpawnLocation*> SpawnLocations{}; // 0x278
        uint8 padding_4[0x8]{}; // 0x288

        // Functions.
    };


}
