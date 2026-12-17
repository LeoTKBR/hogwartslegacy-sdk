#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/HitResult.hpp>
#include <UE4SS_SDK/Script/Munitions/MunitionImpactData.hpp>
#include <UE4SS_SDK/Script/Phoenix/ChannelingSpellTool.hpp>
#include <UE4SS_SDK/Script/Phoenix/EObjectSizeClass.hpp>
#include <UE4SS_SDK/Script/Phoenix/OppugnoLevelData.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class AActor;
    class AMunitionType_Base;
    class AMunitionType_Subsonic;
    class UAkAudioEvent;
    class UCurveFloat;
    class UMultiFX2_Base;
    class UPrimitiveComponent;

    // Super Size: 0x960
    // Size: 0xC50 (unaligned: 0xC50, alignment: 0x8)
    class RC_UE4SS_SDK_API AOppugnoSpellTool : public WSDK::AChannelingSpellTool
    {
    public:
        // Properties.
        TArray<FOppugnoLevelData> LevelDataArray{}; // 0x960
        float TargetIdentifyRadius{}; // 0x970
        float OppugnoAngularDamping{}; // 0x974
        float OppugnoLinearDamping{}; // 0x978
        float ClearActorTagAfterThrowTime{}; // 0x97C
        TArray<TSubclassOf<AActor>> ActorsToSpawn{}; // 0x980
        TArray<UMultiFX2_Base*> SpawnFX2{}; // 0x990
        float AdjustTargetHeight{}; // 0x9A0
        float RagdollImpulseScale{}; // 0x9A4
        float DisableCharacterCollisionTime{}; // 0x9A8
        uint8 padding_1[0x4]{}; // 0x9AC
        TArray<FVector> ObjectOffsetArray{}; // 0x9B0
        FVector HoldTorque{}; // 0x9C0
        float MinimumHoldTorque{}; // 0x9CC
        TArray<UMultiFX2_Base*> PullFX2{}; // 0x9D0
        UAkAudioEvent* PullMotionFX{}; // 0x9E0
        TArray<UMultiFX2_Base*> HoldFX2{}; // 0x9E8
        TArray<UMultiFX2_Base*> ThrowFX2{}; // 0x9F8
        UAkAudioEvent* ThrowMotionFX{}; // 0xA08
        TArray<UMultiFX2_Base*> ImpactFX2{}; // 0xA10
        UCurveFloat* ThrowTimeDilationCurve{}; // 0xA20
        bool bReplacePhysicsObjectWithMunitionOnThrow{}; // 0xA28
        uint8 padding_2[0x7]{}; // 0xA29
        TSubclassOf<AMunitionType_Subsonic> MunitionToSpawn{}; // 0xA30
        float MinDamageDealt{}; // 0xA38
        float MaxDamageDealt{}; // 0xA3C
        float MinDamageDealtCharacter{}; // 0xA40
        float MaxDamageDealtCharacter{}; // 0xA44
        float MinDamageTaken{}; // 0xA48
        float MaxDamageTaken{}; // 0xA4C
        float MinDamageTakenCharacter{}; // 0xA50
        float MaxDamageTakenCharacter{}; // 0xA54
        float InterpPositionSpeed{}; // 0xA58
        float InterpRotationSpeed{}; // 0xA5C
        EObjectSizeClass MaximumCharacterSize{}; // 0xA60
        uint8 padding_3[0x7]{}; // 0xA61
        TArray<AActor*> IgnoreActors{}; // 0xA68
        AActor* AttachedActor{}; // 0xA78
        TArray<UPrimitiveComponent*> RestorePullCollisionPrim{}; // 0xA80
        uint8 padding_4[0x1C0]{}; // 0xA90

        // Functions.
        void TriggerOnOppugnoImpact(AActor* InSrcActor, AActor* InTargetActor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.OppugnoSpellTool:TriggerOnOppugnoImpact", 16)
            UE_COPY_PROPERTY_CUSTOM(InSrcActor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InTargetActor, AActor*, 0x8)
            UE_CALL_FUNCTION()
        }
        void SetThrowTarget(FVector InLocation)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.OppugnoSpellTool:SetThrowTarget", 12)
            UE_COPY_VECTOR(InLocation, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnOppugnoMunitionImpact(AMunitionType_Base* MunitionInstance, FMunitionImpactData& MunitionImpactData)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.OppugnoSpellTool:OnOppugnoMunitionImpact", 248)
            UE_COPY_PROPERTY_CUSTOM(MunitionInstance, AMunitionType_Base*, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(MunitionImpactData, FMunitionImpactData, 0x8)
        }
        void OnActorHit(AActor* SelfActor, AActor* OtherActor, FVector NormalImpulse, FHitResult& Hit)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.OppugnoSpellTool:OnActorHit", 164)
            UE_COPY_PROPERTY_CUSTOM(SelfActor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(OtherActor, AActor*, 0x8)
            UE_COPY_VECTOR(NormalImpulse, 0x10)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Hit, FHitResult, 0x1C)
        }
    };


}
