#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Munitions/MunitionType_Base.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class UAkAudioEvent;
    class UDamageType;
    class UParticleSystem;

    // Super Size: 0x360
    // Size: 0x430 (unaligned: 0x430, alignment: 0x8)
    class RC_UE4SS_SDK_API AMunitionType_AOE : public WSDK::AMunitionType_Base
    {
    public:
        // Properties.
        float MinDamage{}; // 0x360
        float m_radiusStart{}; // 0x364
        float m_radiusEnd{}; // 0x368
        bool bUseCustomGrowthDuration{}; // 0x36C
        uint8 padding_1[0x3]{}; // 0x36D
        float CustomGrowthDuration{}; // 0x370
        float m_hitVictimInterval{}; // 0x374
        TSubclassOf<UDamageType> m_damageType{}; // 0x378
        UParticleSystem* m_explosionFX{}; // 0x380
        bool PlayExplosionOnGround{}; // 0x388
        uint8 padding_2[0x7]{}; // 0x389
        UAkAudioEvent* m_explosionSfx{}; // 0x390
        float PhysicsImpulse{}; // 0x398
        bool m_stopAtCollision{}; // 0x39C
        bool bUnblockable{}; // 0x39D
        bool bBreakBlockFX{}; // 0x39E
        uint8 padding_3[0x1]{}; // 0x39F
        UParticleSystem* m_hitActorFX{}; // 0x3A0
        UParticleSystem* m_hitTerrainFX{}; // 0x3A8
        UParticleSystem* m_hitBlockedFX{}; // 0x3B0
        UAkAudioEvent* m_hitActorSfx{}; // 0x3B8
        UAkAudioEvent* m_hitTerrainSfx{}; // 0x3C0
        UAkAudioEvent* m_hitBlockedSfx{}; // 0x3C8
        uint8 padding_4[0x60]{}; // 0x3D0

        // Functions.
    };


}
