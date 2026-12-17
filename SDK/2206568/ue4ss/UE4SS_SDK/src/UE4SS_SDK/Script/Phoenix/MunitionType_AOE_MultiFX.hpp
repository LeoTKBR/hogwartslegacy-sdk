#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Rotator.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/ECollisionChannel.hpp>
#include <UE4SS_SDK/Script/Engine/HitResult.hpp>
#include <UE4SS_SDK/Script/MultiFX2/MultiFX2Handle.hpp>
#include <UE4SS_SDK/Script/Munitions/MunitionImpactData.hpp>
#include <UE4SS_SDK/Script/Munitions/MunitionType_Base.hpp>
#include <UE4SS_SDK/Script/Phoenix/EComboType.hpp>
#include <UE4SS_SDK/Script/Phoenix/ENoiseSize.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/TObjectPtr.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class AActor;
    class ASpellTool;
    class UAkAudioEvent;
    class UAkComponent;
    class UDamageType;
    class UMultiFX2_Base;

    // Super Size: 0x360
    // Size: 0x660 (unaligned: 0x660, alignment: 0x8)
    class RC_UE4SS_SDK_API AMunitionType_AOE_MultiFX : public WSDK::AMunitionType_Base
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x360
        float MinDamage{}; // 0x368
        float CharacterDamage{}; // 0x36C
        float m_radiusStart{}; // 0x370
        float m_radiusEnd{}; // 0x374
        bool bUseCustomGrowthDuration{}; // 0x378
        uint8 padding_2[0x3]{}; // 0x379
        float CustomGrowthDuration{}; // 0x37C
        float m_hitVictimInterval{}; // 0x380
        TEnumAsByte<ECollisionChannel> CollisionChannel{}; // 0x384
        uint8 padding_3[0x3]{}; // 0x385
        TSubclassOf<UDamageType> m_damageType{}; // 0x388
        float PhysicsImpulse{}; // 0x390
        float PhysicsAngularImpulse{}; // 0x394
        bool bOnlyTestDamageOnce{}; // 0x398
        uint8 padding_4[0x1]{}; // 0x399
        bool bUnblockable{}; // 0x39A
        bool bBreakBlockFX{}; // 0x39B
        bool bAffectCompanions{}; // 0x39C
        bool bAffectCharacters{}; // 0x39D
        bool bOnlyAffectCharactersOfHostileTeams{}; // 0x39E
        bool bAffectObjects{}; // 0x39F
        bool bTransformedCharactersAffectedLikeCharacters{}; // 0x3A0
        bool bRespectInstigatorCanHit{}; // 0x3A1
        bool bTriggerNPCResponse{}; // 0x3A2
        bool bRespectCover{}; // 0x3A3
        bool bOnlyRespectCoverForCharacters{}; // 0x3A4
        bool bCalculatePositionOnce{}; // 0x3A5
        EComboType ComboType{}; // 0x3A6
        uint8 padding_5[0x1]{}; // 0x3A7
        FName FocusType{}; // 0x3A8
        float AnnounceTime{}; // 0x3B0
        float AnnounceHomingSpeed{}; // 0x3B4
        bool bKeepAnnounceStartRunning{}; // 0x3B8
        bool bForceAnnounceStartEndOnCancel{}; // 0x3B9
        uint8 padding_6[0x6]{}; // 0x3BA
        TArray<UMultiFX2_Base*> AnnounceStartFX2{}; // 0x3C0
        TArray<UMultiFX2_Base*> AnnounceFX2{}; // 0x3D0
        TArray<UMultiFX2_Base*> AnnounceFizzleFX2{}; // 0x3E0
        UAkAudioEvent* AnnounceMotionFX{}; // 0x3F0
        bool bRequireTriggerToWarn{}; // 0x3F8
        uint8 padding_7[0x3]{}; // 0x3F9
        float WarningTime{}; // 0x3FC
        float WarningHomingSpeed{}; // 0x400
        uint8 padding_8[0x4]{}; // 0x404
        TArray<UMultiFX2_Base*> WarningStartFX2{}; // 0x408
        TArray<UMultiFX2_Base*> WarningFX2{}; // 0x418
        TArray<UMultiFX2_Base*> WarningFizzleFX2{}; // 0x428
        UAkAudioEvent* WarningMotionFX{}; // 0x438
        bool bRequireTriggerToExplode{}; // 0x440
        uint8 padding_9[0x7]{}; // 0x441
        TArray<UMultiFX2_Base*> ExplosionFX2{}; // 0x448
        bool ExplosionFX_EndImmediately{}; // 0x458
        uint8 padding_10[0x3]{}; // 0x459
        float ExplosionStartTime{}; // 0x45C
        float ExplosionEndTime{}; // 0x460
        uint8 padding_11[0x4]{}; // 0x464
        TArray<UMultiFX2_Base*> ExplosionStartFX2{}; // 0x468
        TArray<UMultiFX2_Base*> ExplosionEndFX2{}; // 0x478
        UAkAudioEvent* ExplosionMotionFX{}; // 0x488
        bool PlayExplosionOnGround{}; // 0x490
        bool m_stopAtCollision{}; // 0x491
        uint8 padding_12[0x6]{}; // 0x492
        TArray<UMultiFX2_Base*> HitActorFX2{}; // 0x498
        TArray<UMultiFX2_Base*> HitTerrainFX2{}; // 0x4A8
        TArray<UMultiFX2_Base*> HitBlockedFX2{}; // 0x4B8
        ENoiseSize FireNoiseSize{}; // 0x4C8
        ENoiseSize ImpactNoiseSize{}; // 0x4C9
        bool bThrowTarget{}; // 0x4CA
        uint8 padding_13[0x1]{}; // 0x4CB
        int32 TargetHalfAngleXY{}; // 0x4CC
        int32 TargetHalfAngleZ{}; // 0x4D0
        float LaunchAngle{}; // 0x4D4
        float InAirLaunchAngle{}; // 0x4D8
        float MaximumLaunchAngle{}; // 0x4DC
        float HeightAdjustment{}; // 0x4E0
        float LevelMinZThreshold{}; // 0x4E4
        float LevelMaxZThreshold{}; // 0x4E8
        float BasePhysicsImpulse{}; // 0x4EC
        float MassScaledPhysicsImpulse{}; // 0x4F0
        float CharacterBasePhysicsImpulse{}; // 0x4F4
        float CharacterMassScaledPhysicsImpulse{}; // 0x4F8
        float MaxVelocity{}; // 0x4FC
        int32 TargetingPercent{}; // 0x500
        bool bUpdateTarget{}; // 0x504
        uint8 padding_14[0x3]{}; // 0x505
        float LeviosoImpulseScale{}; // 0x508
        float MinDamageDealt{}; // 0x50C
        float MaxDamageDealt{}; // 0x510
        float MinDamageDealtCharacter{}; // 0x514
        float MaxDamageDealtCharacter{}; // 0x518
        float MinDamageTaken{}; // 0x51C
        float MaxDamageTaken{}; // 0x520
        float MinDamageTakenCharacter{}; // 0x524
        float MaxDamageTakenCharacter{}; // 0x528
        float MinDamageTakenCharacterWall{}; // 0x52C
        float MaxDamageTakenCharacterWall{}; // 0x530
        float MinDamageTakenCharacterFloor{}; // 0x534
        float MaxDamageTakenCharacterFloor{}; // 0x538
        float MinDamageTakenCharacterCharacter{}; // 0x53C
        float MaxDamageTakenCharacterCharacter{}; // 0x540
        float ArrestoTimeExtension{}; // 0x544
        bool bTriggerMunitionSentMessage{}; // 0x548
        uint8 padding_15[0x57]{}; // 0x549
        TArray<AActor*> m_ignoreActors{}; // 0x5A0
        uint8 padding_16[0x90]{}; // 0x5B0
        UAkComponent* AnnounceMotionComponent{}; // 0x640
        UAkComponent* WarningMotionComponent{}; // 0x648
        UAkComponent* ExplosionMotionComponent{}; // 0x650
        ASpellTool* SpellTool{}; // 0x658

        // Functions.
        void TriggerWarningStart()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MunitionType_AOE_MultiFX:TriggerWarningStart", 0)
            UE_CALL_FUNCTION()
        }
        void TriggerWarningLoop()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MunitionType_AOE_MultiFX:TriggerWarningLoop", 0)
            UE_CALL_FUNCTION()
        }
        void TriggerWarning()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MunitionType_AOE_MultiFX:TriggerWarning", 0)
            UE_CALL_FUNCTION()
        }
        void TriggerImpactEnd()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MunitionType_AOE_MultiFX:TriggerImpactEnd", 0)
            UE_CALL_FUNCTION()
        }
        void TriggerImpact(bool bSkipStartState)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MunitionType_AOE_MultiFX:TriggerImpact", 1)
            UE_COPY_PROPERTY_CUSTOM(bSkipStartState, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void TriggerFizzle()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MunitionType_AOE_MultiFX:TriggerFizzle", 0)
            UE_CALL_FUNCTION()
        }
        void TriggerExplode()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MunitionType_AOE_MultiFX:TriggerExplode", 0)
            UE_CALL_FUNCTION()
        }
        void TriggerEnd()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MunitionType_AOE_MultiFX:TriggerEnd", 0)
            UE_CALL_FUNCTION()
        }
        void TriggerArresto()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MunitionType_AOE_MultiFX:TriggerArresto", 0)
            UE_CALL_FUNCTION()
        }
        void TriggerAnnounceLoop()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MunitionType_AOE_MultiFX:TriggerAnnounceLoop", 0)
            UE_CALL_FUNCTION()
        }
        void OnWarning(FVector& Location, FRotator& Rotation, FMultiFX2Handle FXHandle)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MunitionType_AOE_MultiFX:OnWarning", 32)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(uint64, FXHandle.Handle, 0x18, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Location, FVector, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(Rotation, FRotator, 0xC)
        }
        void OnHit(FMunitionImpactData& MunitionImpact, FHitResult& HitResult, bool bHit, bool bBlocked, bool bFailed)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MunitionType_AOE_MultiFX:OnHit", 379)
            UE_COPY_PROPERTY_CUSTOM(bHit, bool, 0x178)
            UE_COPY_PROPERTY_CUSTOM(bBlocked, bool, 0x179)
            UE_COPY_PROPERTY_CUSTOM(bFailed, bool, 0x17A)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(MunitionImpact, FMunitionImpactData, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(HitResult, FHitResult, 0xF0)
        }
        void OnExplode(FVector& Location, FRotator& Rotation, FMultiFX2Handle FXHandle)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MunitionType_AOE_MultiFX:OnExplode", 32)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(uint64, FXHandle.Handle, 0x18, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Location, FVector, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(Rotation, FRotator, 0xC)
        }
        void OnAnnounce(FVector& Location, FRotator& Rotation, FMultiFX2Handle FXHandle)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MunitionType_AOE_MultiFX:OnAnnounce", 32)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(uint64, FXHandle.Handle, 0x18, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Location, FVector, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(Rotation, FRotator, 0xC)
        }
        bool IsArresto()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MunitionType_AOE_MultiFX:IsArresto", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        FMultiFX2Handle GetWarningFXHandle()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MunitionType_AOE_MultiFX:GetWarningFXHandle", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FMultiFX2Handle, 0x0)
        }
        FMultiFX2Handle GetFizzleFXHandle()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MunitionType_AOE_MultiFX:GetFizzleFXHandle", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FMultiFX2Handle, 0x0)
        }
        FMultiFX2Handle GetExplodeFXHandle()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MunitionType_AOE_MultiFX:GetExplodeFXHandle", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FMultiFX2Handle, 0x0)
        }
        FMultiFX2Handle GetAnnounceFXHandle()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MunitionType_AOE_MultiFX:GetAnnounceFXHandle", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FMultiFX2Handle, 0x0)
        }
        void EndArresto()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MunitionType_AOE_MultiFX:EndArresto", 0)
            UE_CALL_FUNCTION()
        }
        void Cancel()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MunitionType_AOE_MultiFX:Cancel", 0)
            UE_CALL_FUNCTION()
        }
    };


}
