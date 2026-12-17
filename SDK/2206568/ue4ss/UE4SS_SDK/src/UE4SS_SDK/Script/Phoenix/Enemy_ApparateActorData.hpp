#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Phoenix/EnemyApparateActor_Movement.hpp>

namespace WSDK
{
    class AActor;

    // Super Size: 0x0
    // Size: 0x40 (unaligned: 0x40, alignment: 0x8)
    struct RC_UE4SS_SDK_API FEnemy_ApparateActorData
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x40;
        }

        FEnemy_ApparateActorData& operator=(const FEnemy_ApparateActorData& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FVector Destination{}; // 0x0
        FVector StartLoc{}; // 0xC
        float Speed{}; // 0x18
        EnemyApparateActor_Movement Movement{}; // 0x1C
        uint8 padding_1[0x3]{}; // 0x1D
        AActor* Target{}; // 0x20
        float RangeToTarget{}; // 0x28
        float OffsetZDist{}; // 0x2C
        float CapsuleRadius{}; // 0x30
        float CapsuleHalfHeight{}; // 0x34
        float MaxTime{}; // 0x38
        bool bUseTravelTimeout{}; // 0x3C
        uint8 padding_2[0x3]{}; // 0x3D

        // Functions.
    };


}
