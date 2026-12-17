#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/HitResult.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class AActor;

    // Super Size: 0x0
    // Size: 0xE0 (unaligned: 0xE0, alignment: 0x8)
    struct RC_UE4SS_SDK_API FSpellData
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xE0;
        }

        FSpellData& operator=(const FSpellData& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        uint8 padding_1[0x8]{}; // 0x0
        FName SpellName{}; // 0x8
        AActor* Instigator{}; // 0x10
        FHitResult Hit{}; // 0x18
        FVector ImpactDirection{}; // 0xA0
        FVector ImpactLocation{}; // 0xAC
        FVector Velocity{}; // 0xB8
        FVector Destination{}; // 0xC4
        AActor* DestinationActor{}; // 0xD0
        float Duration{}; // 0xD8
        uint8 padding_2[0x4]{}; // 0xDC

        // Functions.
    };


}
