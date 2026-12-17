#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Munitions/MunitionType_Base.hpp>

namespace WSDK
{
    class UAkAudioEvent;
    class UMaterialInterface;
    class UParticleSystem;

    // Super Size: 0x360
    // Size: 0x3A8 (unaligned: 0x3A8, alignment: 0x8)
    class RC_UE4SS_SDK_API AMunitionType_SuperSonic : public WSDK::AMunitionType_Base
    {
    public:
        // Properties.
        UParticleSystem* m_hitActorFX{}; // 0x360
        UAkAudioEvent* m_hitActorSfx{}; // 0x368
        UParticleSystem* m_hitTerrainFX{}; // 0x370
        UAkAudioEvent* m_hitTerrainSfx{}; // 0x378
        bool m_placeDecal{}; // 0x380
        uint8 padding_1[0x7]{}; // 0x381
        UMaterialInterface* m_decalMaterial{}; // 0x388
        float m_decalSize{}; // 0x390
        float m_decalLifeSpan{}; // 0x394
        uint8 padding_2[0x10]{}; // 0x398

        // Functions.
    };


}
