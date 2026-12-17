#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/HitResult.hpp>
#include <UE4SS_SDK/Script/GameplayTags/GameplayTag.hpp>
#include <UE4SS_SDK/Script/Phoenix/MunitionType_AOESpell.hpp>

namespace WSDK
{
    class AActor;
    class AMunitionType_Base;
    class UPrimitiveComponent;
    class USphereComponent;

    // Super Size: 0x4C8
    // Size: 0x530 (unaligned: 0x530, alignment: 0x8)
    class RC_UE4SS_SDK_API ATwisterMixtureEffect : public WSDK::AMunitionType_AOESpell
    {
    public:
        // Properties.
        float m_PullRadius{}; // 0x4C8
        float m_StopRadius{}; // 0x4CC
        float m_PullTime{}; // 0x4D0
        float m_PullDelay{}; // 0x4D4
        FVector m_Offset{}; // 0x4D8
        float m_TwisterImpulseMultiplier{}; // 0x4E4
        float m_UpgradeRadiusMultiplier{}; // 0x4E8
        FGameplayTag m_TwisterUpgradeAbilityTag{}; // 0x4EC
        uint8 padding_1[0x4]{}; // 0x4F4
        USphereComponent* m_TwisterEffectSphere{}; // 0x4F8
        USphereComponent* m_TwisterStoppingSphere{}; // 0x500
        uint8 padding_2[0x28]{}; // 0x508

        // Functions.
        void Tick(float DeltaSeconds)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.TwisterMixtureEffect:Tick", 4)
            UE_COPY_PROPERTY_CUSTOM(DeltaSeconds, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnOverlapEndStoppingSphere(UPrimitiveComponent* OverlappedComponent, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32 OtherBodyIndex)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.TwisterMixtureEffect:OnOverlapEndStoppingSphere", 28)
            UE_COPY_PROPERTY_CUSTOM(OverlappedComponent, UPrimitiveComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(OtherActor, AActor*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(OtherComp, UPrimitiveComponent*, 0x10)
            UE_COPY_PROPERTY_CUSTOM(OtherBodyIndex, int32, 0x18)
            UE_CALL_FUNCTION()
        }
        void OnCharacterLand(FHitResult& Hit)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.TwisterMixtureEffect:OnCharacterLand", 136)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Hit, FHitResult, 0x0)
        }
        void Cleanup(AMunitionType_Base* MunitionInstance)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.TwisterMixtureEffect:Cleanup", 8)
            UE_COPY_PROPERTY_CUSTOM(MunitionInstance, AMunitionType_Base*, 0x0)
            UE_CALL_FUNCTION()
        }
        void BeginPull()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.TwisterMixtureEffect:BeginPull", 0)
            UE_CALL_FUNCTION()
        }
        void BeginPlay()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.TwisterMixtureEffect:BeginPlay", 0)
            UE_CALL_FUNCTION()
        }
    };


}
