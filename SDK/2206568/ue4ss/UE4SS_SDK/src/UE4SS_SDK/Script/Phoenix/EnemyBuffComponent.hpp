#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/ActorComponent.hpp>
#include <UE4SS_SDK/Script/Phoenix/EBC_BoneRadiusVelocity.hpp>
#include <UE4SS_SDK/Script/Phoenix/EEnemyBuffTypeEnum.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class AActor;
    class UParticleSystem;
    class UParticleSystemComponent;

    // Super Size: 0xD0
    // Size: 0x1E0 (unaligned: 0x1E0, alignment: 0x8)
    class RC_UE4SS_SDK_API UEnemyBuffComponent : public WSDK::UActorComponent
    {
    public:
        // Properties.
        bool bIsMaster{}; // 0xD0
        uint8 padding_1[0x3]{}; // 0xD1
        float validTargetRadius{}; // 0xD4
        float healRatePercentagePerSec{}; // 0xD8
        EEnemyBuffTypeEnum buffTypeEnum{}; // 0xDC
        uint8 padding_2[0x3]{}; // 0xDD
        float BuffMaxActiveTime{}; // 0xE0
        bool bAllowHealthBuff{}; // 0xE4
        bool bAllowWeaponBuff{}; // 0xE5
        uint8 padding_3[0x2]{}; // 0xE6
        UParticleSystem* pBeamFX{}; // 0xE8
        UParticleSystem* pBuffEmitterFX{}; // 0xF0
        UParticleSystem* pBuffEmitterFX2{}; // 0xF8
        UParticleSystem* pBuffEmitterFX3{}; // 0x100
        UParticleSystem* pBuffEmitterFX4{}; // 0x108
        FName BeamAttachBoneName{}; // 0x110
        TArray<UParticleSystemComponent*> pBuffEmitterFXObj{}; // 0x118
        TArray<UParticleSystemComponent*> pBuffEmitterFX2Obj{}; // 0x128
        TArray<FEBC_BoneRadiusVelocity> m_boneList{}; // 0x138
        bool bIsDisabled{}; // 0x148
        uint8 padding_4[0x97]{}; // 0x149

        // Functions.
        void EnableBuff(AActor* pActorMaster)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EnemyBuffComponent:EnableBuff", 8)
            UE_COPY_PROPERTY_CUSTOM(pActorMaster, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
