#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/EEnemy_ProtegoLevel.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class UCurveFloat;
    class UMultiFX2_Base;

    // Super Size: 0x0
    // Size: 0x98 (unaligned: 0x98, alignment: 0x8)
    struct RC_UE4SS_SDK_API FProtegoEffectsData
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x98;
        }

        FProtegoEffectsData& operator=(const FProtegoEffectsData& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TArray<EEnemy_ProtegoLevel> ShieldTypes{}; // 0x0
        TArray<UMultiFX2_Base*> ShieldActivateFX2{}; // 0x10
        TArray<UMultiFX2_Base*> ShieldLoopFX2{}; // 0x20
        TArray<UMultiFX2_Base*> ShieldIntensityFX2{}; // 0x30
        TArray<UMultiFX2_Base*> ShieldDeactivateFX2{}; // 0x40
        TArray<UMultiFX2_Base*> ShieldWandLoopFX2{}; // 0x50
        TArray<UMultiFX2_Base*> ShieldHitFX2{}; // 0x60
        TArray<UMultiFX2_Base*> ShieldFailedFX2{}; // 0x70
        UCurveFloat* EffectRampInCurve{}; // 0x80
        FName ShieldSkinEffectName{}; // 0x88
        float ProtegoShieldFxDelay{}; // 0x90
        uint8 padding_1[0x4]{}; // 0x94

        // Functions.
    };


}
