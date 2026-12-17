#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/EImpactTypes.hpp>
#include <UE4SS_SDK/Script/Phoenix/EObjectSizeClass.hpp>
#include <UE4SS_SDK/Script/Phoenix/EWidgetType.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UAkAudioEvent;
    class ULocalStencilEffectDelegatedActorOverride;

    // Super Size: 0x0
    // Size: 0x98 (unaligned: 0x98, alignment: 0x8)
    struct RC_UE4SS_SDK_API FObjectStateData
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x98;
        }

        FObjectStateData& operator=(const FObjectStateData& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        uint8 padding_1[0x60]{}; // 0x0
        UAkAudioEvent* HitSfx{}; // 0x60
        float m_baseHealth{}; // 0x68
        float m_minDamageThreshold{}; // 0x6C
        float OverrideMass{}; // 0x70
        float MinOptimumAvatarDistance{}; // 0x74
        float MaxOptimumAvatarDistance{}; // 0x78
        uint8 bIsPersistent : 1{}; // 0x7C (0x1)
        uint8 bDamagable : 1{}; // 0x7C (0x2)
        uint8 bNoDamageBreakable : 1{}; // 0x7C (0x4)
        uint8 bImmuneToSpells : 1{}; // 0x7C (0x8)
        uint8 bImmuneToGlacius : 1{}; // 0x7C (0x10)
        uint8 bCanBecomeMovable : 1{}; // 0x7C (0x20)
        uint8 bHighlightWhenBroken : 1{}; // 0x7C (0x40)
        uint8 m_important : 1{}; // 0x7C (0x80)
        uint8 bRevelioResource : 1{}; // 0x7D (0x1)
        uint8 m_hidden : 1{}; // 0x7D (0x2)
        uint8 bExplode : 1{}; // 0x7D (0x4)
        uint8 bExplodeOnFire : 1{}; // 0x7D (0x8)
        uint8 bTransformable : 1{}; // 0x7D (0x10)
        uint8 bStartBroken : 1{}; // 0x7D (0x20)
        uint8 bTargetable : 1{}; // 0x7D (0x40)
        uint8 bSpecialTargetPerception : 1{}; // 0x7D (0x80)
        uint8 bIgnoreLimitedCountRules : 1{}; // 0x7E (0x1)
        uint8 bIgnoreActorHit : 1{}; // 0x7E (0x2)
        uint8 bIgnoreMunitionImpact : 1{}; // 0x7E (0x4)
        uint8 bTakeDamageFromCharacterCollisions : 1{}; // 0x7E (0x8)
        uint8 bFragile : 1{}; // 0x7E (0x10)
        uint8 bDamagableInPieces : 1{}; // 0x7E (0x20)
        uint8 bTreatAsCharacterForDamage : 1{}; // 0x7E (0x40)
        uint8 bDieInWater : 1{}; // 0x7E (0x80)
        uint8 bNeverAffectNavmesh : 1{}; // 0x7F (0x1)
        uint8 bNavOverrideMobilityCheck : 1{}; // 0x7F (0x2)
        uint8 bShowTargetUI : 1{}; // 0x7F (0x4)
        uint8 bCurrentlyTargetedUI : 1{}; // 0x7F (0x8)
        uint8 padding_2 : 1{}; // 0x7F (0x10)
        uint8 padding_3 : 1{}; // 0x7F (0x20)
        uint8 padding_4 : 1{}; // 0x7F (0x40)
        uint8 padding_5 : 1{}; // 0x7F (0x80)
        EWidgetType WidgetType{}; // 0x80
        uint8 PriorityLaunchTarget{}; // 0x81
        uint8 padding_6[0x1]{}; // 0x82
        EImpactTypes ImpactTypeOverride{}; // 0x83
        EObjectSizeClass BaseSizeClass{}; // 0x84
        uint8 padding_7[0x3]{}; // 0x85
        TArray<ULocalStencilEffectDelegatedActorOverride*> StencilEffectOverrides{}; // 0x88

        // Functions.
    };


}
