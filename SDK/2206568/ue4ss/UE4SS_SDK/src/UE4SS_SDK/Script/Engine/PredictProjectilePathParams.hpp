#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/ECollisionChannel.hpp>
#include <UE4SS_SDK/Script/Engine/EDrawDebugTrace.hpp>
#include <UE4SS_SDK/Script/Engine/EObjectTypeQuery.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class AActor;

    // Super Size: 0x0
    // Size: 0x60 (unaligned: 0x60, alignment: 0x8)
    struct RC_UE4SS_SDK_API FPredictProjectilePathParams
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x60;
        }

        FPredictProjectilePathParams& operator=(const FPredictProjectilePathParams& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FVector StartLocation{}; // 0x0
        FVector LaunchVelocity{}; // 0xC
        bool bTraceWithCollision{}; // 0x18
        uint8 padding_1[0x3]{}; // 0x19
        float ProjectileRadius{}; // 0x1C
        float MaxSimTime{}; // 0x20
        bool bTraceWithChannel{}; // 0x24
        TEnumAsByte<ECollisionChannel> TraceChannel{}; // 0x25
        uint8 padding_2[0x2]{}; // 0x26
        TArray<TEnumAsByte<EObjectTypeQuery>> ObjectTypes{}; // 0x28
        TArray<AActor*> ActorsToIgnore{}; // 0x38
        float SimFrequency{}; // 0x48
        float OverrideGravityZ{}; // 0x4C
        TEnumAsByte<EDrawDebugTrace::Type> DrawDebugType{}; // 0x50
        uint8 padding_3[0x3]{}; // 0x51
        float DrawDebugTime{}; // 0x54
        bool bTraceComplex{}; // 0x58
        uint8 padding_4[0x7]{}; // 0x59

        // Functions.
    };


}
