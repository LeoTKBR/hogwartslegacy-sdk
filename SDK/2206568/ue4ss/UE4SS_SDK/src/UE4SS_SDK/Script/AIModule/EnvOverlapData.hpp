#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AIModule/EEnvOverlapShape.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/ECollisionChannel.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x20 (unaligned: 0x20, alignment: 0x4)
    struct RC_UE4SS_SDK_API FEnvOverlapData
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x20;
        }

        FEnvOverlapData& operator=(const FEnvOverlapData& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        float ExtentX{}; // 0x0
        float ExtentY{}; // 0x4
        float ExtentZ{}; // 0x8
        FVector ShapeOffset{}; // 0xC
        TEnumAsByte<ECollisionChannel> OverlapChannel{}; // 0x18
        TEnumAsByte<EEnvOverlapShape::Type> OverlapShape{}; // 0x19
        uint8 padding_1[0x2]{}; // 0x1A
        uint8 bOnlyBlockingHits : 1{}; // 0x1C (0x1)
        uint8 bOverlapComplex : 1{}; // 0x1C (0x2)
        uint8 bSkipOverlapQuerier : 1{}; // 0x1C (0x4)
        uint8 padding_2[0x3]{}; // 0x1D

        // Functions.
    };


}
