#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/HitResult.hpp>
#include <UE4SS_SDK/Script/Phoenix/FireOnceSpellTool.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class AActor;
    class AMunitionType_Base;
    class UMultiFX2_Base;

    // Super Size: 0x870
    // Size: 0x900 (unaligned: 0x900, alignment: 0x8)
    class RC_UE4SS_SDK_API ADescendoSpellTool : public WSDK::AFireOnceSpellTool
    {
    public:
        // Properties.
        float UpwardVelocity{}; // 0x870
        float ApplyForceDelay{}; // 0x874
        float PushToGroundDelay{}; // 0x878
        float GroundDamage{}; // 0x87C
        TArray<UMultiFX2_Base*> GroundSlamFX2{}; // 0x880
        TArray<UMultiFX2_Base*> GroundPushFX2{}; // 0x890
        float MinDamageDealt{}; // 0x8A0
        float MaxDamageDealt{}; // 0x8A4
        float MinDamageDealtCharacter{}; // 0x8A8
        float MaxDamageDealtCharacter{}; // 0x8AC
        float MinDamageTaken{}; // 0x8B0
        float MaxDamageTaken{}; // 0x8B4
        float MinDamageTakenCharacter{}; // 0x8B8
        float MaxDamageTakenCharacter{}; // 0x8BC
        FVector RandomTorque{}; // 0x8C0
        float MinimumTorque{}; // 0x8CC
        float ApplyTorqueDelay{}; // 0x8D0
        float BasePhysicsImpulse{}; // 0x8D4
        float MassScaledPhysicsImpulse{}; // 0x8D8
        float MaxVelocity{}; // 0x8DC
        float NonMovableDamage{}; // 0x8E0
        float NonMovableAdditionalForce{}; // 0x8E4
        TSubclassOf<AMunitionType_Base> AOEMunition{}; // 0x8E8
        uint8 padding_1[0x10]{}; // 0x8F0

        // Functions.
        void OnActorHit(AActor* SelfActor, AActor* OtherActor, FVector NormalImpulse, FHitResult& Hit)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.DescendoSpellTool:OnActorHit", 164)
            UE_COPY_PROPERTY_CUSTOM(SelfActor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(OtherActor, AActor*, 0x8)
            UE_COPY_VECTOR(NormalImpulse, 0x10)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Hit, FHitResult, 0x1C)
        }
    };


}
