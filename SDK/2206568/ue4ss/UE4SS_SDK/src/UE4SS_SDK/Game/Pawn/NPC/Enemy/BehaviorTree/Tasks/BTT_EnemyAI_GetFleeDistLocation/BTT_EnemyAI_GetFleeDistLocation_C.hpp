#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AIModule/BTTask_BlueprintBase.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class AActor;

    // Super Size: 0xA8
    // Size: 0xC0 (unaligned: 0xC0, alignment: 0x8)
    class RC_UE4SS_SDK_API UBTT_EnemyAI_GetFleeDistLocation_C : public WSDK::UBTTask_BlueprintBase
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0xA8
        FName TargetActor{}; // 0xB0
        FName MoveToTimeout{}; // 0xB8

        // Functions.
        void ReceiveExecute(AActor* OwnerActor)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/NPC/Enemy/BehaviorTree/Tasks/BTT_EnemyAI_GetFleeDistLocation.BTT_EnemyAI_GetFleeDistLocation_C:ReceiveExecute", 8)
            UE_COPY_PROPERTY_CUSTOM(OwnerActor, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_BTT_EnemyAI_GetFleeDistLocation(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/NPC/Enemy/BehaviorTree/Tasks/BTT_EnemyAI_GetFleeDistLocation.BTT_EnemyAI_GetFleeDistLocation_C:ExecuteUbergraph_BTT_EnemyAI_GetFleeDistLocation", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
