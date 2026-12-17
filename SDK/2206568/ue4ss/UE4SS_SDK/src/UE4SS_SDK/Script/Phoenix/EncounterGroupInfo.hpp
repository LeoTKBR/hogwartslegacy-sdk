#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class ASpawnLocation;

    // Super Size: 0x0
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    struct RC_UE4SS_SDK_API FEncounterGroupInfo
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x28;
        }

        FEncounterGroupInfo& operator=(const FEncounterGroupInfo& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        bool bIsPersistent{}; // 0x0
        uint8 padding_1[0x7]{}; // 0x1
        TArray<ASpawnLocation*> EncounterSpawnLocations{}; // 0x8
        float SpawnProbability{}; // 0x18
        bool bForceSpawnOnFloor{}; // 0x1C
        bool bUseScatterSpawn{}; // 0x1D
        bool bSpawnOnNavMesh{}; // 0x1E
        uint8 padding_2[0x1]{}; // 0x1F
        float RadiusForNavCheck{}; // 0x20
        uint8 padding_3[0x4]{}; // 0x24

        // Functions.
    };


}
