#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/DamageEvent.hpp>
#include <UE4SS_SDK/Script/Engine/HitResult.hpp>
#include <UE4SS_SDK/Script/Engine/Vector_NetQuantizeNormal.hpp>

namespace WSDK
{
    // Super Size: 0x10
    // Size: 0xA8 (unaligned: 0xA8, alignment: 0x8)
    struct RC_UE4SS_SDK_API FPointDamageEvent : public WSDK::FDamageEvent
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xA8;
        }

        FPointDamageEvent& operator=(const FPointDamageEvent& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        float Damage{}; // 0x10
        FVector_NetQuantizeNormal ShotDirection{}; // 0x14
        FHitResult HitInfo{}; // 0x20

        // Functions.
    };


}
