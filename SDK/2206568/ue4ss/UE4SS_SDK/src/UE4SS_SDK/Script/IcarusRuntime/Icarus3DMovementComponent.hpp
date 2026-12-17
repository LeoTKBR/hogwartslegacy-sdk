#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/IcarusRuntime/EBehaviorResult.hpp>
#include <UE4SS_SDK/Script/Mercuna3DMovement/Mercuna3DMovementComponent.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/TObjectPtr.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class AActor;
    class UAblAbility;

    // Super Size: 0x210
    // Size: 0x260 (unaligned: 0x260, alignment: 0x10)
    class RC_UE4SS_SDK_API alignas(0x10) UIcarus3DMovementComponent : public WSDK::UMercuna3DMovementComponent
    {
    public:
        // Properties.
        FMulticastScriptDelegate OnBehaviorCompleted{}; // 0x208
        bool bCanEverFly{}; // 0x218
        uint8 padding_1[0x2F]{}; // 0x219
        TSubclassOf<UAblAbility> DefaultTakeOffAbility{}; // 0x248
        TSubclassOf<UAblAbility> DefaultTakeOffAbilityOverride{}; // 0x250
        bool bStartFlying{}; // 0x258
        uint8 padding_2[0x7]{}; // 0x259

        // Functions.
        void IcarusBehaviorComplete__DelegateSignature(TEnumAsByte<EBehaviorResult::Type> Result)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/IcarusRuntime.Icarus3DMovementComponent:IcarusBehaviorComplete__DelegateSignature", 1)
            UE_COPY_PROPERTY_CUSTOM(Result, TEnumAsByte<EBehaviorResult::Type>, 0x0)
            UE_CALL_FUNCTION()
        }
        float GetTurningCircleRadius()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/IcarusRuntime.Icarus3DMovementComponent:GetTurningCircleRadius", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        void EnableFlying()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/IcarusRuntime.Icarus3DMovementComponent:EnableFlying", 0)
            UE_CALL_FUNCTION()
        }
        void DisableFlying(bool bSwitchToGroundNavigation)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/IcarusRuntime.Icarus3DMovementComponent:DisableFlying", 1)
            UE_COPY_PROPERTY_CUSTOM(bSwitchToGroundNavigation, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void BehaviorTakeOffStart(TSubclassOf<UAblAbility> TakeOffAbility, bool bTeleportIfNoTakeOffAbility)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/IcarusRuntime.Icarus3DMovementComponent:BehaviorTakeOffStart", 9)
            UE_COPY_PROPERTY_CUSTOM(TakeOffAbility, TSubclassOf<UAblAbility>, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bTeleportIfNoTakeOffAbility, bool, 0x8)
            UE_CALL_FUNCTION()
        }
        void BehaviorStop(TEnumAsByte<EBehaviorResult::Type> Result)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/IcarusRuntime.Icarus3DMovementComponent:BehaviorStop", 1)
            UE_COPY_PROPERTY_CUSTOM(Result, TEnumAsByte<EBehaviorResult::Type>, 0x0)
            UE_CALL_FUNCTION()
        }
        void BehaviorLandingLocationStart(FVector LocationToLandAt, float Height)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/IcarusRuntime.Icarus3DMovementComponent:BehaviorLandingLocationStart", 16)
            UE_COPY_VECTOR(LocationToLandAt, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Height, float, 0xC)
            UE_CALL_FUNCTION()
        }
        void BehaviorLandingActorStart(AActor* ActorToLandAt, float Height, float ActorUpdateDistance)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/IcarusRuntime.Icarus3DMovementComponent:BehaviorLandingActorStart", 16)
            UE_COPY_PROPERTY_CUSTOM(ActorToLandAt, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Height, float, 0x8)
            UE_COPY_PROPERTY_CUSTOM(ActorUpdateDistance, float, 0xC)
            UE_CALL_FUNCTION()
        }
        void BehaviorCircleLocationStart(FVector CircleCenterLocation, float Radius, float Height, bool bClockwise, bool bLookAtCirclingLocation, float LookAtMaxPitch)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/IcarusRuntime.Icarus3DMovementComponent:BehaviorCircleLocationStart", 28)
            UE_COPY_VECTOR(CircleCenterLocation, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Radius, float, 0xC)
            UE_COPY_PROPERTY_CUSTOM(Height, float, 0x10)
            UE_COPY_PROPERTY_CUSTOM(bClockwise, bool, 0x14)
            UE_COPY_PROPERTY_CUSTOM(bLookAtCirclingLocation, bool, 0x15)
            UE_COPY_PROPERTY_CUSTOM(LookAtMaxPitch, float, 0x18)
            UE_CALL_FUNCTION()
        }
        void BehaviorCircleActorStart(AActor* CircleCenterActor, float Radius, float Height, bool bClockwise, bool bLookAtCirclingActor, float LookAtMaxPitch, float ActorUpdateDistance)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/IcarusRuntime.Icarus3DMovementComponent:BehaviorCircleActorStart", 28)
            UE_COPY_PROPERTY_CUSTOM(CircleCenterActor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Radius, float, 0x8)
            UE_COPY_PROPERTY_CUSTOM(Height, float, 0xC)
            UE_COPY_PROPERTY_CUSTOM(bClockwise, bool, 0x10)
            UE_COPY_PROPERTY_CUSTOM(bLookAtCirclingActor, bool, 0x11)
            UE_COPY_PROPERTY_CUSTOM(LookAtMaxPitch, float, 0x14)
            UE_COPY_PROPERTY_CUSTOM(ActorUpdateDistance, float, 0x18)
            UE_CALL_FUNCTION()
        }
    };


}
