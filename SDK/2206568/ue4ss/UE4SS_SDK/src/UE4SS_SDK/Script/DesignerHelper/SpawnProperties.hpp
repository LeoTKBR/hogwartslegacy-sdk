#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/DesignerHelper/ESpawnerActorSelectionMode.hpp>
#include <UE4SS_SDK/Script/DesignerHelper/SpawnableActorData.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x40 (unaligned: 0x40, alignment: 0x8)
    struct RC_UE4SS_SDK_API FSpawnProperties
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x40;
        }

        FSpawnProperties& operator=(const FSpawnProperties& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        ESpawnerActorSelectionMode ActorSelectionMode{}; // 0x0
        uint8 padding_1[0x7]{}; // 0x1
        TArray<FSpawnableActorData> SpawnableActorData{}; // 0x8
        int32 MinActorCount{}; // 0x18
        int32 MaxActorCount{}; // 0x1C
        float MinDelayBetweenSpawns{}; // 0x20
        float MaxDelayBetweenSpawns{}; // 0x24
        bool bApplyAdditionalDelay{}; // 0x28
        uint8 padding_2[0x3]{}; // 0x29
        float AdditionalDelay{}; // 0x2C
        bool bAllowUseStoredValues{}; // 0x30
        uint8 padding_3[0xF]{}; // 0x31

        // Functions.
    };


}
