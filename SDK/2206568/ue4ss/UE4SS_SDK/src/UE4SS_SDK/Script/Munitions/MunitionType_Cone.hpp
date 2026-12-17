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
    // Size: 0x3C8 (unaligned: 0x3C8, alignment: 0x8)
    class RC_UE4SS_SDK_API AMunitionType_Cone : public WSDK::AMunitionType_Base
    {
    public:
        // Properties.
        float m_Range{}; // 0x360
        float m_endRadius{}; // 0x364
        TSubclassOf<UDamageType> m_damageType{}; // 0x368
        bool m_stopAtCollision{}; // 0x370
        uint8 padding_1[0x7]{}; // 0x371
        UParticleSystem* m_explosionFX{}; // 0x378
        UParticleSystem* m_hitActorFX{}; // 0x380
        UParticleSystem* m_hitTerrainFX{}; // 0x388
        UParticleSystem* m_hitBlockedFX{}; // 0x390
        UAkAudioEvent* m_explosionSfx{}; // 0x398
        UAkAudioEvent* m_hitActorSfx{}; // 0x3A0
        UAkAudioEvent* m_hitTerrainSfx{}; // 0x3A8
        UAkAudioEvent* m_hitBlockedSfx{}; // 0x3B0
        uint8 padding_2[0x10]{}; // 0x3B8

        // Functions.
    };


}
