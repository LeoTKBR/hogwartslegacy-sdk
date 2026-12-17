#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AIModule/EPathFollowingAction.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/ActorComponent.hpp>
#include <UE4SS_SDK/Script/Engine/HitResult.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class AActor;
    class ANavigationData;
    class UNavMovementComponent;

    // Super Size: 0xD0
    // Size: 0x270 (unaligned: 0x270, alignment: 0x8)
    class RC_UE4SS_SDK_API UPathFollowingComponent : public WSDK::UActorComponent
    {
    public:
        // Properties.
        uint8 padding_1[0x38]{}; // 0xD0
        UNavMovementComponent* MovementComp{}; // 0x108
        uint8 padding_2[0x8]{}; // 0x110
        ANavigationData* MyNavData{}; // 0x118
        uint8 padding_3[0x150]{}; // 0x120

        // Functions.
        void OnNavDataRegistered(ANavigationData* NavData)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AIModule.PathFollowingComponent:OnNavDataRegistered", 8)
            UE_COPY_PROPERTY_CUSTOM(NavData, ANavigationData*, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnActorBump(AActor* SelfActor, AActor* OtherActor, FVector NormalImpulse, FHitResult& Hit)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AIModule.PathFollowingComponent:OnActorBump", 164)
            UE_COPY_PROPERTY_CUSTOM(SelfActor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(OtherActor, AActor*, 0x8)
            UE_COPY_VECTOR(NormalImpulse, 0x10)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Hit, FHitResult, 0x1C)
        }
        FVector GetPathDestination()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AIModule.PathFollowingComponent:GetPathDestination", 12)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x0)
        }
        TEnumAsByte<EPathFollowingAction::Type> GetPathActionType()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AIModule.PathFollowingComponent:GetPathActionType", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TEnumAsByte<EPathFollowingAction::Type>, 0x0)
        }
    };


}
