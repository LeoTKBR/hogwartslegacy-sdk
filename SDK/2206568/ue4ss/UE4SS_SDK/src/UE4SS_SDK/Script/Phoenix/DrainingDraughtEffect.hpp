#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/HitResult.hpp>
#include <UE4SS_SDK/Script/GameplayTags/GameplayTagContainer.hpp>
#include <UE4SS_SDK/Script/Phoenix/MunitionType_AOESpell.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class AActor;
    class ADraingingDraughtOrb;
    class AMunitionType_SubsonicSpell;
    class UInteractionArchitectAsset;
    class UPrimitiveComponent;
    class USphereComponent;

    // Super Size: 0x4C8
    // Size: 0x578 (unaligned: 0x578, alignment: 0x8)
    class RC_UE4SS_SDK_API ADrainingDraughtEffect : public WSDK::AMunitionType_AOESpell
    {
    public:
        // Properties.
        float m_CloudRadius{}; // 0x4C8
        float m_AOEDamage{}; // 0x4CC
        float m_AOEDamageRate{}; // 0x4D0
        float m_SeekRadius{}; // 0x4D4
        float m_SeekTime{}; // 0x4D8
        float m_OrbDistance{}; // 0x4DC
        float m_OrbGroundDist{}; // 0x4E0
        float m_OrbRotationRate{}; // 0x4E4
        int32 m_NumOrbs{}; // 0x4E8
        float m_OrbDamage{}; // 0x4EC
        bool m_bTimingBasedOnOrbAmt{}; // 0x4F0
        uint8 padding_1[0x3]{}; // 0x4F1
        float m_BufferTime{}; // 0x4F4
        int32 m_OrbIncreaseAmt{}; // 0x4F8
        uint8 padding_2[0x4]{}; // 0x4FC
        TArray<UInteractionArchitectAsset*> m_AOEInteractionArchitectMunitionAssets{}; // 0x500
        FGameplayTagContainer m_AOEInteractionArchitectMunitionTags{}; // 0x510
        TSubclassOf<AMunitionType_SubsonicSpell> m_OrbMunition{}; // 0x530
        USphereComponent* m_OrbSeekSphere{}; // 0x538
        USphereComponent* m_CloudDamageSphere{}; // 0x540
        TArray<ADraingingDraughtOrb*> m_ActiveOrbs{}; // 0x548
        uint8 padding_3[0x20]{}; // 0x558

        // Functions.
        void Tick(float DeltaSeconds)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.DrainingDraughtEffect:Tick", 4)
            UE_COPY_PROPERTY_CUSTOM(DeltaSeconds, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SpawnOrbs()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.DrainingDraughtEffect:SpawnOrbs", 0)
            UE_CALL_FUNCTION()
        }
        void SetNumberOrbs(int32 NumOrbs)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.DrainingDraughtEffect:SetNumberOrbs", 4)
            UE_COPY_PROPERTY_CUSTOM(NumOrbs, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void SendOutOrb()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.DrainingDraughtEffect:SendOutOrb", 0)
            UE_CALL_FUNCTION()
        }
        void OnOverlapEndSeekSphere(UPrimitiveComponent* OverlappedComponent, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32 OtherBodyIndex)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.DrainingDraughtEffect:OnOverlapEndSeekSphere", 28)
            UE_COPY_PROPERTY_CUSTOM(OverlappedComponent, UPrimitiveComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(OtherActor, AActor*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(OtherComp, UPrimitiveComponent*, 0x10)
            UE_COPY_PROPERTY_CUSTOM(OtherBodyIndex, int32, 0x18)
            UE_CALL_FUNCTION()
        }
        void OnOverlapEndCloudSphere(UPrimitiveComponent* OverlappedComponent, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32 OtherBodyIndex)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.DrainingDraughtEffect:OnOverlapEndCloudSphere", 28)
            UE_COPY_PROPERTY_CUSTOM(OverlappedComponent, UPrimitiveComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(OtherActor, AActor*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(OtherComp, UPrimitiveComponent*, 0x10)
            UE_COPY_PROPERTY_CUSTOM(OtherBodyIndex, int32, 0x18)
            UE_CALL_FUNCTION()
        }
        void OnOverlapBeginSeekSphere(UPrimitiveComponent* OverlappedComponent, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32 OtherBodyIndex, bool bFromSweep, FHitResult& SweepResult)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.DrainingDraughtEffect:OnOverlapBeginSeekSphere", 168)
            UE_COPY_PROPERTY_CUSTOM(OverlappedComponent, UPrimitiveComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(OtherActor, AActor*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(OtherComp, UPrimitiveComponent*, 0x10)
            UE_COPY_PROPERTY_CUSTOM(OtherBodyIndex, int32, 0x18)
            UE_COPY_PROPERTY_CUSTOM(bFromSweep, bool, 0x1C)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(SweepResult, FHitResult, 0x20)
        }
        void OnOverlapBeginCloudSphere(UPrimitiveComponent* OverlappedComponent, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32 OtherBodyIndex, bool bFromSweep, FHitResult& SweepResult)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.DrainingDraughtEffect:OnOverlapBeginCloudSphere", 168)
            UE_COPY_PROPERTY_CUSTOM(OverlappedComponent, UPrimitiveComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(OtherActor, AActor*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(OtherComp, UPrimitiveComponent*, 0x10)
            UE_COPY_PROPERTY_CUSTOM(OtherBodyIndex, int32, 0x18)
            UE_COPY_PROPERTY_CUSTOM(bFromSweep, bool, 0x1C)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(SweepResult, FHitResult, 0x20)
        }
        ADraingingDraughtOrb* GetBestAvailableOrb(AActor* Target)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.DrainingDraughtEffect:GetBestAvailableOrb", 16)
            UE_COPY_PROPERTY_CUSTOM(Target, AActor*, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(ADraingingDraughtOrb*, 0x8)
        }
        void DoAOECloudDamageCallback()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.DrainingDraughtEffect:DoAOECloudDamageCallback", 0)
            UE_CALL_FUNCTION()
        }
        void BeginPlay()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.DrainingDraughtEffect:BeginPlay", 0)
            UE_CALL_FUNCTION()
        }
    };


}
