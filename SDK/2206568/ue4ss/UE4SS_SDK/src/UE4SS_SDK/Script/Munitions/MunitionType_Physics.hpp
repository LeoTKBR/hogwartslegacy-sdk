#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Munitions/MunitionType_Base.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class AMunitionType_Base;
    class UAkAudioEvent;
    class UMaterialInterface;
    class UParticleSystem;

    // Super Size: 0x360
    // Size: 0x408 (unaligned: 0x408, alignment: 0x8)
    class RC_UE4SS_SDK_API AMunitionType_Physics : public WSDK::AMunitionType_Base
    {
    public:
        // Properties.
        float m_speed{}; // 0x360
        bool m_explodeOnContactWithActors{}; // 0x364
        bool m_explodeOnContactWithTerrain{}; // 0x365
        bool m_explodeWhenLifetimeExpires{}; // 0x366
        uint8 padding_1[0x1]{}; // 0x367
        TSubclassOf<AMunitionType_Base> m_AOE{}; // 0x368
        UParticleSystem* m_hitActorFX{}; // 0x370
        UParticleSystem* m_hitTerrainFX{}; // 0x378
        UParticleSystem* m_hitBlockedFX{}; // 0x380
        UParticleSystem* m_hitDeflectedFX{}; // 0x388
        UAkAudioEvent* m_hitActorSfx{}; // 0x390
        UAkAudioEvent* m_hitTerrainSfx{}; // 0x398
        UAkAudioEvent* m_hitBlockedSfx{}; // 0x3A0
        UAkAudioEvent* m_hitDeflectedSfx{}; // 0x3A8
        UAkAudioEvent* m_destroyedTargetSfx{}; // 0x3B0
        bool m_placeDecal{}; // 0x3B8
        uint8 padding_2[0x7]{}; // 0x3B9
        UMaterialInterface* m_decalMaterial{}; // 0x3C0
        FVector m_decalSize{}; // 0x3C8
        float m_decalLifeSpan{}; // 0x3D4
        uint8 padding_3[0x30]{}; // 0x3D8

        // Functions.
    };


}
