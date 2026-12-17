#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Guid.hpp>
#include <UE4SS_SDK/Script/Engine/ActorComponent.hpp>

namespace WSDK
{
    class AVolume;
    class UProceduralFoliageSpawner;

    // Super Size: 0xD0
    // Size: 0xF8 (unaligned: 0xF8, alignment: 0x8)
    class RC_UE4SS_SDK_API UProceduralFoliageComponent : public WSDK::UActorComponent
    {
    public:
        // Properties.
        UProceduralFoliageSpawner* FoliageSpawner{}; // 0xD0
        float TileOverlap{}; // 0xD8
        uint8 padding_1[0x4]{}; // 0xDC
        AVolume* SpawningVolume{}; // 0xE0
        FGuid ProceduralGuid{}; // 0xE8

        // Functions.
    };


}
