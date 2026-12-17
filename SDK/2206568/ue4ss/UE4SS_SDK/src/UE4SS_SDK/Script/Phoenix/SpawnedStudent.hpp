#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/EBroomEnemyState.hpp>
#include <UE4SS_SDK/Script/Phoenix/ScheduledEntity.hpp>
#include <Unreal/SoftObjectPtr.hpp>
#include <Unreal/TObjectPtr.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class AFlyingBroom;
    class UFlyingBroomPhysics_Spline;
    class UScheduledEntity;
    class USplineComponent;

    // Super Size: 0x0
    // Size: 0x50 (unaligned: 0x50, alignment: 0x8)
    struct RC_UE4SS_SDK_API FSpawnedStudent
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x50;
        }

        FSpawnedStudent& operator=(const FSpawnedStudent& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        USplineComponent* BroomSpline{}; // 0x0
        UFlyingBroomPhysics_Spline* PhysicsData{}; // 0x8
        TSoftObjectPtr<UScheduledEntity> ScheduledEntity{}; // 0x10
        TSubclassOf<AFlyingBroom> FlyingBroom{}; // 0x38
        float MaxSpeed{}; // 0x40
        TEnumAsByte<EBroomEnemyState::Type> SpawnState{}; // 0x44
        uint8 padding_1[0x3]{}; // 0x45
        AFlyingBroom* SpawnedFlyingBroom{}; // 0x48

        // Functions.
    };


}
