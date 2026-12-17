#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/HitResult.hpp>
#include <UE4SS_SDK/Script/Engine/PredictProjectilePathPointData.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0xB8 (unaligned: 0xB8, alignment: 0x8)
    struct RC_UE4SS_SDK_API FPredictProjectilePathResult
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xB8;
        }

        FPredictProjectilePathResult& operator=(const FPredictProjectilePathResult& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TArray<FPredictProjectilePathPointData> PathData{}; // 0x0
        FPredictProjectilePathPointData LastTraceDestination{}; // 0x10
        FHitResult HitResult{}; // 0x2C
        uint8 padding_1[0x4]{}; // 0xB4

        // Functions.
    };


}
