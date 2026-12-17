#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/EEndPlayReason.hpp>
#include <UE4SS_SDK/Script/Engine/HitResult.hpp>
#include <UE4SS_SDK/Script/Engine/RuntimeFloatCurve.hpp>
#include <UE4SS_SDK/Script/Phoenix/ChannelingSpellTool.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FWeakObjectPtr.hpp>
#include <Unreal/TObjectPtr.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class AActor;
    class UMultiFX2_Base;
    class UObject;
    class UObjectStateInfo;
    class UParticleSystemComponent;
    class UPrimitiveComponent;

    // Super Size: 0x960
    // Size: 0xBE8 (unaligned: 0xBE8, alignment: 0x8)
    class RC_UE4SS_SDK_API AWingardiumBulletTimeSpellTool : public WSDK::AChannelingSpellTool
    {
    public:
        // Properties.
        UClass* WingardiumComponent{}; // 0x960
        TArray<UMultiFX2_Base*> ObjectTrailFX2{}; // 0x968
        TArray<UMultiFX2_Base*> GroundBeamFX2{}; // 0x978
        TArray<UMultiFX2_Base*> GroundFX2{}; // 0x988
        float MassLimit{}; // 0x998
        float TapZVelocity{}; // 0x99C
        float ImpulseScale{}; // 0x9A0
        float AngularImpulseScale{}; // 0x9A4
        float MaxImpulse{}; // 0x9A8
        float MaxVelocity{}; // 0x9AC
        float WingardiumLinearDamping{}; // 0x9B0
        float WingardiumAngularDamping{}; // 0x9B4
        float CharacterImpulseScale{}; // 0x9B8
        float CharacterAngularImpulseScale{}; // 0x9BC
        float CharacterMaxImpulse{}; // 0x9C0
        float CharacterMaxVelocity{}; // 0x9C4
        float CharacterLinearDamping{}; // 0x9C8
        float CharacterAngularDamping{}; // 0x9CC
        float WingardiumDistanceSpeed{}; // 0x9D0
        float WingardiumRotationSpeed{}; // 0x9D4
        float WingardiumHeightSpeed{}; // 0x9D8
        float WingardiumMinDistance{}; // 0x9DC
        float WingardiumMaxDistance{}; // 0x9E0
        float WingardiumMinHeight{}; // 0x9E4
        float WingardiumMaxHeight{}; // 0x9E8
        float RiseTime{}; // 0x9EC
        float CameraAdjustValue{}; // 0x9F0
        uint8 padding_1[0x4]{}; // 0x9F4
        FRuntimeFloatCurve FloatHeightOverCameraPitch{}; // 0x9F8
        float RiseHeight{}; // 0xA80
        float RiseRate{}; // 0xA84
        float VelocityToTorqueScale{}; // 0xA88
        bool bZeroInitialOrientation{}; // 0xA8C
        bool bRoundInitialOrientationTo90{}; // 0xA8D
        bool bRoundReleaseOrientationTo90{}; // 0xA8E
        bool bForcePositionRotation{}; // 0xA8F
        float HoldAtEndTime{}; // 0xA90
        float DisableCharacterCollisionTime{}; // 0xA94
        float DownImpulseScale{}; // 0xA98
        float MinDamageDealt{}; // 0xA9C
        float MaxDamageDealt{}; // 0xAA0
        float MinDamageDealtCharacter{}; // 0xAA4
        float MaxDamageDealtCharacter{}; // 0xAA8
        float MinDamageTaken{}; // 0xAAC
        float MaxDamageTaken{}; // 0xAB0
        float MinDamageTakenCharacter{}; // 0xAB4
        float MaxDamageTakenCharacter{}; // 0xAB8
        float DropMinDamageDealt{}; // 0xABC
        float DropMaxDamageDealt{}; // 0xAC0
        float DropMinDamageDealtCharacter{}; // 0xAC4
        float DropMaxDamageDealtCharacter{}; // 0xAC8
        float DropMinDamageTaken{}; // 0xACC
        float DropMaxDamageTaken{}; // 0xAD0
        float DropMinDamageTakenCharacter{}; // 0xAD4
        float DropMaxDamageTakenCharacter{}; // 0xAD8
        uint8 padding_2[0x4]{}; // 0xADC
        TArray<AActor*> IgnoreActors{}; // 0xAE0
        UPrimitiveComponent* ActivePrimComponent{}; // 0xAF0
        uint8 padding_3[0xA0]{}; // 0xAF8
        TWeakObjectPtr<UObjectStateInfo> ObjectStateInfo{}; // 0xB98
        uint8 padding_4[0x48]{}; // 0xBA0

        // Functions.
        void OnComponentOverlapEnd(UPrimitiveComponent* OverlappedComp, AActor* Other, UPrimitiveComponent* OtherComp, int32 OtherBodyIndex)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.WingardiumBulletTimeSpellTool:OnComponentOverlapEnd", 28)
            UE_COPY_PROPERTY_CUSTOM(OverlappedComp, UPrimitiveComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Other, AActor*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(OtherComp, UPrimitiveComponent*, 0x10)
            UE_COPY_PROPERTY_CUSTOM(OtherBodyIndex, int32, 0x18)
            UE_CALL_FUNCTION()
        }
        void OnActorHit(AActor* SelfActor, AActor* OtherActor, FVector NormalImpulse, FHitResult& Hit)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.WingardiumBulletTimeSpellTool:OnActorHit", 164)
            UE_COPY_PROPERTY_CUSTOM(SelfActor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(OtherActor, AActor*, 0x8)
            UE_COPY_VECTOR(NormalImpulse, 0x10)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Hit, FHitResult, 0x1C)
        }
        void OnActorEndPlay(AActor* DestroyedActor, TEnumAsByte<EEndPlayReason::Type> EndPlayReason)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.WingardiumBulletTimeSpellTool:OnActorEndPlay", 9)
            UE_COPY_PROPERTY_CUSTOM(DestroyedActor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(EndPlayReason, TEnumAsByte<EEndPlayReason::Type>, 0x8)
            UE_CALL_FUNCTION()
        }
        void BeamFadeOut(UParticleSystemComponent* BeamEmitter)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.WingardiumBulletTimeSpellTool:BeamFadeOut", 8)
            UE_COPY_PROPERTY_CUSTOM(BeamEmitter, UParticleSystemComponent*, 0x0)
            UE_CALL_FUNCTION()
        }
        void BeamFadeIn(UParticleSystemComponent* BeamEmitter)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.WingardiumBulletTimeSpellTool:BeamFadeIn", 8)
            UE_COPY_PROPERTY_CUSTOM(BeamEmitter, UParticleSystemComponent*, 0x0)
            UE_CALL_FUNCTION()
        }
        void AdjustWingardiumRotation(FVector InDirection)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.WingardiumBulletTimeSpellTool:AdjustWingardiumRotation", 12)
            UE_COPY_VECTOR(InDirection, 0x0)
            UE_CALL_FUNCTION()
        }
        void AdjustWingardiumHeight(float Adjust)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.WingardiumBulletTimeSpellTool:AdjustWingardiumHeight", 4)
            UE_COPY_PROPERTY_CUSTOM(Adjust, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void AdjustWingardiumDistance(float Adjust)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.WingardiumBulletTimeSpellTool:AdjustWingardiumDistance", 4)
            UE_COPY_PROPERTY_CUSTOM(Adjust, float, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
