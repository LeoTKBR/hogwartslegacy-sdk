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
    class APathNode;

    // Super Size: 0xA8
    // Size: 0xC8 (unaligned: 0xC8, alignment: 0x8)
    class RC_UE4SS_SDK_API UBTT_MoveToPathNode_C : public WSDK::UBTTask_BlueprintBase
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0xA8
        float MaxTime{}; // 0xB0
        float ElapsedTime{}; // 0xB4
        FName PathNodeLocKeyName{}; // 0xB8
        FName PathNodeRadiusKeyName{}; // 0xC0

        // Functions.
        void Arrived(APathNode* pPathNode, AActor* pActor)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/NPC/Enemy/BehaviorTree/Tasks/Mobility/BTT_MoveToPathNode.BTT_MoveToPathNode_C:Arrived", 16)
            UE_COPY_PROPERTY_CUSTOM(pPathNode, APathNode*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(pActor, AActor*, 0x8)
            UE_CALL_FUNCTION()
        }
        void ReceiveTick(AActor* OwnerActor, float DeltaSeconds)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/NPC/Enemy/BehaviorTree/Tasks/Mobility/BTT_MoveToPathNode.BTT_MoveToPathNode_C:ReceiveTick", 12)
            UE_COPY_PROPERTY_CUSTOM(OwnerActor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(DeltaSeconds, float, 0x8)
            UE_CALL_FUNCTION()
        }
        void ReceiveExecute(AActor* OwnerActor)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/NPC/Enemy/BehaviorTree/Tasks/Mobility/BTT_MoveToPathNode.BTT_MoveToPathNode_C:ReceiveExecute", 8)
            UE_COPY_PROPERTY_CUSTOM(OwnerActor, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_BTT_MoveToPathNode(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/NPC/Enemy/BehaviorTree/Tasks/Mobility/BTT_MoveToPathNode.BTT_MoveToPathNode_C:ExecuteUbergraph_BTT_MoveToPathNode", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
