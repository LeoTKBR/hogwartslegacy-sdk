#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AIModule/BTTask_BlueprintBase.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Phoenix/ENPC_Mobility.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class AAIController;
    class AActor;
    class APawn;
    class UBlackboardComponent;
    class UEnemyAIComponent;

    // Super Size: 0xA8
    // Size: 0x100 (unaligned: 0x100, alignment: 0x8)
    class RC_UE4SS_SDK_API UBTT_MoveToWithTimer_C : public WSDK::UBTTask_BlueprintBase
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0xA8
        APawn* Pawn{}; // 0xB0
        AAIController* Controller{}; // 0xB8
        FName LocationKeyName{}; // 0xC0
        float ElapsedTime{}; // 0xC8
        float MaxTime{}; // 0xCC
        ENPC_Mobility Mobility{}; // 0xD0
        bool OverrideMobility{}; // 0xD1
        uint8 padding_1[0x6]{}; // 0xD2
        UEnemyAIComponent* EnemyComp{}; // 0xD8
        UBlackboardComponent* BBComp{}; // 0xE0
        bool MoveStarted{}; // 0xE8
        uint8 padding_2[0x3]{}; // 0xE9
        FVector MoveLoc{}; // 0xEC
        float AtTargetDist{}; // 0xF8
        float MoveTimeout{}; // 0xFC

        // Functions.
        void ReceiveExecute(AActor* OwnerActor)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/NPC/Enemy/BehaviorTree/Tasks/Mobility/BTT_MoveToWithTimer.BTT_MoveToWithTimer_C:ReceiveExecute", 8)
            UE_COPY_PROPERTY_CUSTOM(OwnerActor, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void ReceiveTick(AActor* OwnerActor, float DeltaSeconds)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/NPC/Enemy/BehaviorTree/Tasks/Mobility/BTT_MoveToWithTimer.BTT_MoveToWithTimer_C:ReceiveTick", 12)
            UE_COPY_PROPERTY_CUSTOM(OwnerActor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(DeltaSeconds, float, 0x8)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_BTT_MoveToWithTimer(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/NPC/Enemy/BehaviorTree/Tasks/Mobility/BTT_MoveToWithTimer.BTT_MoveToWithTimer_C:ExecuteUbergraph_BTT_MoveToWithTimer", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
