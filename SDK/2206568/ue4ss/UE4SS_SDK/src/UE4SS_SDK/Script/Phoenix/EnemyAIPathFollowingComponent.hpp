#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/NPC_PathFollowingComponent.hpp>

namespace WSDK
{
    class AAIController;
    class APawn;
    class UActorComponent;
    class UCharacterMovementComponent;
    class UEnemyAIComponent;

    // Super Size: 0x398
    // Size: 0x438 (unaligned: 0x438, alignment: 0x8)
    class RC_UE4SS_SDK_API UEnemyAIPathFollowingComponent : public WSDK::UNPC_PathFollowingComponent
    {
    public:
        // Properties.
        uint8 padding_1[0x68]{}; // 0x398
        APawn* PawnPtr{}; // 0x400
        UCharacterMovementComponent* CharacterMoveCompPtr{}; // 0x408
        UEnemyAIComponent* EnemyCompPtr{}; // 0x410
        AAIController* ControllerPtr{}; // 0x418
        uint8 padding_2[0x18]{}; // 0x420

        // Functions.
        void HandleComponentDeactivated(UActorComponent* InComponent)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EnemyAIPathFollowingComponent:HandleComponentDeactivated", 8)
            UE_COPY_PROPERTY_CUSTOM(InComponent, UActorComponent*, 0x0)
            UE_CALL_FUNCTION()
        }
        void HandleComponentActivated(UActorComponent* InComponent, bool InSuccess)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EnemyAIPathFollowingComponent:HandleComponentActivated", 9)
            UE_COPY_PROPERTY_CUSTOM(InComponent, UActorComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InSuccess, bool, 0x8)
            UE_CALL_FUNCTION()
        }
    };


}
