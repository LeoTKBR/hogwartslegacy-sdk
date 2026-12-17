#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/ECollisionChannel.hpp>
#include <UE4SS_SDK/Script/Engine/ParticleSystem.hpp>
#include <UE4SS_SDK/Script/Munitions/MunitionType_Base.hpp>
#include <Unreal/SoftObjectPtr.hpp>
#include <Unreal/TObjectPtr.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class UAkAudioEvent;
    class UDamageType;
    class UParticleSystem;

    // Super Size: 0x360
    // Size: 0x470 (unaligned: 0x470, alignment: 0x10)
    class RC_UE4SS_SDK_API alignas(0x10) AMunitionType_Hitbox : public WSDK::AMunitionType_Base
    {
    public:
        // Properties.
        FVector m_Extents{}; // 0x360
        float PhysicsImpulse{}; // 0x36C
        float m_hitVictimInterval{}; // 0x370
        bool bUseMunitionOwnerAtImpactSource{}; // 0x374
        bool bUseTraceAsDamageImpactDirection{}; // 0x375
        uint8 padding_1[0x2]{}; // 0x376
        TSubclassOf<UDamageType> m_damageType{}; // 0x378
        bool bUnblockable{}; // 0x380
        TEnumAsByte<ECollisionChannel> CollisionChannel{}; // 0x381
        bool bOnlyDetectBlockingHits{}; // 0x382
        uint8 padding_2[0x5]{}; // 0x383
        TSoftObjectPtr<UParticleSystem> m_hitActorFX{}; // 0x388
        TSoftObjectPtr<UParticleSystem> m_hitTerrainFX{}; // 0x3B0
        TSoftObjectPtr<UParticleSystem> m_hitBlockedFX{}; // 0x3D8
        UAkAudioEvent* m_hitActorSfx{}; // 0x400
        UAkAudioEvent* m_hitTerrainSfx{}; // 0x408
        UAkAudioEvent* m_hitBlockedSfx{}; // 0x410
        uint8 padding_3[0x58]{}; // 0x418

        // Functions.
    };


}
