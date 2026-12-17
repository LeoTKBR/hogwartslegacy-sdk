#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AIModule/BTTask_BlueprintBase.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>

namespace WSDK
{
    class AAIController;
    class AActor;
    class APawn;
    class UCharacterMovementComponent;
    class UEnemyAIComponent;
    class UNPC_PathFollowingComponent;

    // Super Size: 0xA8
    // Size: 0x110 (unaligned: 0x10C, alignment: 0x8)
    class RC_UE4SS_SDK_API UBTT_Companion_FollowPlayer_C : public WSDK::UBTTask_BlueprintBase
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0xA8
        APawn* PlayerPawn{}; // 0xB0
        UEnemyAIComponent* EnemyAIComp{}; // 0xB8
        AAIController* AIController{}; // 0xC0
        FVector Destination{}; // 0xC8
        uint8 padding_1[0x4]{}; // 0xD4
        UCharacterMovementComponent* CharMoveComp{}; // 0xD8
        UNPC_PathFollowingComponent* NPCPathFollowComp{}; // 0xE0
        APawn* MyPawn{}; // 0xE8
        float CrouchSwimSpeed{}; // 0xF0
        float SlowSpeed{}; // 0xF4
        float SprintSpeed{}; // 0xF8
        float CloseDistanceSquared{}; // 0xFC
        float MinDistanceToMoveSquared{}; // 0x100
        bool bShouldMove{}; // 0x104
        uint8 padding_2[0x3]{}; // 0x105
        float DestinationAcceptanceRadius{}; // 0x108

        // Functions.
        bool ShouldRepath()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/NPC/Enemy/BehaviorTree/Tasks/BTT_Companion_FollowPlayer.BTT_Companion_FollowPlayer_C:ShouldRepath", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        void ChoseSpeed()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/NPC/Enemy/BehaviorTree/Tasks/BTT_Companion_FollowPlayer.BTT_Companion_FollowPlayer_C:ChoseSpeed", 0)
            UE_CALL_FUNCTION()
        }
        void ReceiveExecute(AActor* OwnerActor)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/NPC/Enemy/BehaviorTree/Tasks/BTT_Companion_FollowPlayer.BTT_Companion_FollowPlayer_C:ReceiveExecute", 8)
            UE_COPY_PROPERTY_CUSTOM(OwnerActor, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void ReceiveTick(AActor* OwnerActor, float DeltaSeconds)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/NPC/Enemy/BehaviorTree/Tasks/BTT_Companion_FollowPlayer.BTT_Companion_FollowPlayer_C:ReceiveTick", 12)
            UE_COPY_PROPERTY_CUSTOM(OwnerActor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(DeltaSeconds, float, 0x8)
            UE_CALL_FUNCTION()
        }
        void TimeOutEvent()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/NPC/Enemy/BehaviorTree/Tasks/BTT_Companion_FollowPlayer.BTT_Companion_FollowPlayer_C:TimeOutEvent", 0)
            UE_CALL_FUNCTION()
        }
        void Repath()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/NPC/Enemy/BehaviorTree/Tasks/BTT_Companion_FollowPlayer.BTT_Companion_FollowPlayer_C:Repath", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_BTT_Companion_FollowPlayer(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/NPC/Enemy/BehaviorTree/Tasks/BTT_Companion_FollowPlayer.BTT_Companion_FollowPlayer_C:ExecuteUbergraph_BTT_Companion_FollowPlayer", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
