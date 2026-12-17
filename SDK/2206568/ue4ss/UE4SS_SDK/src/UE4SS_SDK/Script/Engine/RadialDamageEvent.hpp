#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/DamageEvent.hpp>
#include <UE4SS_SDK/Script/Engine/HitResult.hpp>
#include <UE4SS_SDK/Script/Engine/RadialDamageParams.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x10
    // Size: 0x40 (unaligned: 0x40, alignment: 0x8)
    struct RC_UE4SS_SDK_API FRadialDamageEvent : public WSDK::FDamageEvent
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x40;
        }

        FRadialDamageEvent& operator=(const FRadialDamageEvent& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FRadialDamageParams Params{}; // 0x10
        FVector Origin{}; // 0x24
        TArray<FHitResult> ComponentHits{}; // 0x30

        // Functions.
    };


}
