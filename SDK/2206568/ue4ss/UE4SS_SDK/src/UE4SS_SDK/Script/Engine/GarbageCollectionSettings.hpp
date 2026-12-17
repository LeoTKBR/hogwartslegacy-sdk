#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/DeveloperSettings/DeveloperSettings.hpp>

namespace WSDK
{
    // Super Size: 0x38
    // Size: 0x58 (unaligned: 0x58, alignment: 0x8)
    class RC_UE4SS_SDK_API UGarbageCollectionSettings : public WSDK::UDeveloperSettings
    {
    public:
        // Properties.
        float TimeBetweenPurgingPendingKillObjects{}; // 0x38
        uint8 FlushStreamingOnGC : 1{}; // 0x3C (0x1)
        uint8 AllowParallelGC : 1{}; // 0x3C (0x2)
        uint8 IncrementalBeginDestroyEnabled : 1{}; // 0x3C (0x4)
        uint8 MultithreadedDestructionEnabled : 1{}; // 0x3C (0x8)
        uint8 CreateGCClusters : 1{}; // 0x3C (0x10)
        uint8 AssetClusteringEnabled : 1{}; // 0x3C (0x20)
        uint8 ActorClusteringEnabled : 1{}; // 0x3C (0x40)
        uint8 BlueprintClusteringEnabled : 1{}; // 0x3C (0x80)
        uint8 UseDisregardForGCOnDedicatedServers : 1{}; // 0x3D (0x1)
        uint8 padding_1 : 1{}; // 0x3D (0x2)
        uint8 padding_2 : 1{}; // 0x3D (0x4)
        uint8 padding_3 : 1{}; // 0x3D (0x8)
        uint8 padding_4 : 1{}; // 0x3D (0x10)
        uint8 padding_5 : 1{}; // 0x3D (0x20)
        uint8 padding_6 : 1{}; // 0x3D (0x40)
        uint8 padding_7 : 1{}; // 0x3D (0x80)
        uint8 padding_8[0x2]{}; // 0x3E
        int32 MinGCClusterSize{}; // 0x40
        int32 NumRetriesBeforeForcingGC{}; // 0x44
        int32 MaxObjectsNotConsideredByGC{}; // 0x48
        int32 SizeOfPermanentObjectPool{}; // 0x4C
        int32 MaxObjectsInGame{}; // 0x50
        int32 MaxObjectsInEditor{}; // 0x54

        // Functions.
    };


}
