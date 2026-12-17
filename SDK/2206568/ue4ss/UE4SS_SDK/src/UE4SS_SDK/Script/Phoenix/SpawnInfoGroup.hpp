#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/TimerHandle.hpp>
#include <UE4SS_SDK/Script/Phoenix/EDynamicObjectSpawnerState.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class AActor;
    class ASpawnLocation;
    class UDynamicObjectInfo;

    // Super Size: 0x0
    // Size: 0x48 (unaligned: 0x48, alignment: 0x8)
    struct RC_UE4SS_SDK_API FSpawnInfoGroup
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x48;
        }

        FSpawnInfoGroup& operator=(const FSpawnInfoGroup& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TSubclassOf<UDynamicObjectInfo> SpawnType{}; // 0x0
        TArray<ASpawnLocation*> SpawnLocations{}; // 0x8
        float MinDelayBetweenSpawns{}; // 0x18
        float MaxDelayBetweenSpawns{}; // 0x1C
        TArray<AActor*> ActiveInstances{}; // 0x20
        int32 InstanceCount{}; // 0x30
        int32 TargetCount{}; // 0x34
        EDynamicObjectSpawnerState SpawnState{}; // 0x38
        uint8 padding_1[0x7]{}; // 0x39
        FTimerHandle TimerHandle{}; // 0x40

        // Functions.
    };


}
