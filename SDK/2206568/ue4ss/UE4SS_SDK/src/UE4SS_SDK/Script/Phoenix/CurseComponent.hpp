#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/HitResult.hpp>
#include <UE4SS_SDK/Script/Engine/SceneComponent.hpp>

namespace WSDK
{
    class AActor;
    class UAkAudioEvent;
    class UBillboardComponent;
    class UBoxComponent;
    class UParticleSystem;
    class UParticleSystemComponent;
    class UPrimitiveComponent;
    class USpellToolRecord;

    // Super Size: 0x220
    // Size: 0x2D0 (unaligned: 0x2D0, alignment: 0x10)
    class RC_UE4SS_SDK_API UCurseComponent : public WSDK::USceneComponent
    {
    public:
        // Properties.
        UBoxComponent* VolumeComponent{}; // 0x218
        UBillboardComponent* BacklashOriginComponent{}; // 0x220
        UBillboardComponent* VFXPositionComponent{}; // 0x228
        int32 CurseLevel{}; // 0x230
        bool bUncursingIsPermanent{}; // 0x234
        uint8 padding_1[0x3]{}; // 0x235
        USpellToolRecord* SpellToBeUsedOnInteract{}; // 0x238
        UParticleSystem* CursedVfx{}; // 0x240
        UAkAudioEvent* CursedSfx{}; // 0x248
        float BuildupTimeBeforeFiring{}; // 0x250
        uint8 padding_2[0x4]{}; // 0x254
        UParticleSystem* CursedBuildupVfx{}; // 0x258
        UAkAudioEvent* CursedBuildupSfx{}; // 0x260
        bool bUseVolumeOverlapEvent{}; // 0x268
        uint8 padding_3[0x3]{}; // 0x269
        float CooldownBetweenSpells{}; // 0x26C
        int32 NumberOfSpellsInSequence{}; // 0x270
        float CooldownBetweenSequences{}; // 0x274
        bool bKeepCurseZoneActiveWhenBroken{}; // 0x278
        uint8 padding_4[0x37]{}; // 0x279
        UParticleSystemComponent* ParticleSystemComponent{}; // 0x2B0
        uint8 padding_5[0x8]{}; // 0x2B8
        UParticleSystemComponent* BuildupParticleSystemComponent{}; // 0x2C0
        uint8 padding_6[0x8]{}; // 0x2C8

        // Functions.
        void UncurseEnds()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CurseComponent:UncurseEnds", 0)
            UE_CALL_FUNCTION()
        }
        bool Uncurse(int32 UncurseLevel)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CurseComponent:Uncurse", 5)
            UE_COPY_PROPERTY_CUSTOM(UncurseLevel, int32, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x4)
        }
        void OnOverlapEnd(UPrimitiveComponent* OverlappedComponent, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32 OtherBodyIndex)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CurseComponent:OnOverlapEnd", 28)
            UE_COPY_PROPERTY_CUSTOM(OverlappedComponent, UPrimitiveComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(OtherActor, AActor*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(OtherComp, UPrimitiveComponent*, 0x10)
            UE_COPY_PROPERTY_CUSTOM(OtherBodyIndex, int32, 0x18)
            UE_CALL_FUNCTION()
        }
        void OnOverlapBegin(UPrimitiveComponent* OverlappedComponent, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32 OtherBodyIndex, bool bFromSweep, FHitResult& SweepResult)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CurseComponent:OnOverlapBegin", 168)
            UE_COPY_PROPERTY_CUSTOM(OverlappedComponent, UPrimitiveComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(OtherActor, AActor*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(OtherComp, UPrimitiveComponent*, 0x10)
            UE_COPY_PROPERTY_CUSTOM(OtherBodyIndex, int32, 0x18)
            UE_COPY_PROPERTY_CUSTOM(bFromSweep, bool, 0x1C)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(SweepResult, FHitResult, 0x20)
        }
        bool IsCursed()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CurseComponent:IsCursed", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        void ActivateCurseWithBuildup(AActor* Target)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CurseComponent:ActivateCurseWithBuildup", 8)
            UE_COPY_PROPERTY_CUSTOM(Target, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
