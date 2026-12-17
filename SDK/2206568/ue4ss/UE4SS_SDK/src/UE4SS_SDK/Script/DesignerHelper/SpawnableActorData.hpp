#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/BoxSphereBounds.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Rotator.hpp>
#include <UE4SS_SDK/Script/DesignerHelper/ESpawnOnFloorTestType.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class UObject;

    // Super Size: 0x0
    // Size: 0x40 (unaligned: 0x40, alignment: 0x8)
    struct RC_UE4SS_SDK_API FSpawnableActorData
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x40;
        }

        FSpawnableActorData& operator=(const FSpawnableActorData& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        UClass* ActorClass{}; // 0x0
        FBoxSphereBounds ActorBounds{}; // 0x8
        bool bSpawnOnNavMesh{}; // 0x24
        bool bForceSpawnOnFloor{}; // 0x25
        ESpawnOnFloorTestType SpawnOnFloorTest{}; // 0x26
        uint8 padding_1[0x1]{}; // 0x27
        float FloorSweepDistanceZ{}; // 0x28
        float NavSearchRadius{}; // 0x2C
        FRotator InitialRotation{}; // 0x30
        uint8 padding_2[0x4]{}; // 0x3C

        // Functions.
    };


}
