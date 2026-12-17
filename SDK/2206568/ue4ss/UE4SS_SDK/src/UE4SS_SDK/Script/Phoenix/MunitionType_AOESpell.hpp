#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/HitResult.hpp>
#include <UE4SS_SDK/Script/Munitions/MunitionType_Base.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class ASpellTool;
    class UAkAudioEvent;
    class UCurveFloat;
    class UDamageType;
    class UParticleSystem;

    // Super Size: 0x360
    // Size: 0x4C8 (unaligned: 0x4C8, alignment: 0x8)
    class RC_UE4SS_SDK_API AMunitionType_AOESpell : public WSDK::AMunitionType_Base
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x360
        float m_hitVictimInterval{}; // 0x368
        uint8 padding_2[0x4]{}; // 0x36C
        TSubclassOf<UDamageType> m_damageType{}; // 0x370
        UParticleSystem* m_explosionFX{}; // 0x378
        UAkAudioEvent* m_explosionSfx{}; // 0x380
        float PhysicsImpulse{}; // 0x388
        bool bPlayAtBottomOfInstigator{}; // 0x38C
        bool m_stopAtCollision{}; // 0x38D
        bool bHitAllBrokenPieces{}; // 0x38E
        uint8 padding_3[0x1]{}; // 0x38F
        float m_delayedDeathTime{}; // 0x390
        bool bBreakBlockFX{}; // 0x394
        uint8 padding_4[0x3]{}; // 0x395
        float PerceptionNoiseEventLoudness{}; // 0x398
        float PerceptionNoiseEventMaxRange{}; // 0x39C
        UCurveFloat* RadiusPercentAtTime{}; // 0x3A0
        ASpellTool* SpellTool{}; // 0x3A8
        uint8 padding_5[0x118]{}; // 0x3B0

        // Functions.
        void OnHit(FHitResult& HitResult, bool bDestroyed, bool bHit, bool bBlocked, bool bFailed)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MunitionType_AOESpell:OnHit", 140)
            UE_COPY_PROPERTY_CUSTOM(bDestroyed, bool, 0x88)
            UE_COPY_PROPERTY_CUSTOM(bHit, bool, 0x89)
            UE_COPY_PROPERTY_CUSTOM(bBlocked, bool, 0x8A)
            UE_COPY_PROPERTY_CUSTOM(bFailed, bool, 0x8B)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(HitResult, FHitResult, 0x0)
        }
        ASpellTool* GetSpellTool()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MunitionType_AOESpell:GetSpellTool", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(ASpellTool*, 0x0)
        }
    };


}
