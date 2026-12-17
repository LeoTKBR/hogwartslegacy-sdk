#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AIModule/BTTask_BlueprintBase.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Phoenix/ENPC_Mobility.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class AAIController;
    class AActor;

    // Super Size: 0xA8
    // Size: 0xD8 (unaligned: 0xD4, alignment: 0x8)
    class RC_UE4SS_SDK_API UBTT_MoveToLoc_C : public WSDK::UBTTask_BlueprintBase
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0xA8
        AAIController* Controller{}; // 0xB0
        FName LocationKeyName{}; // 0xB8
        ENPC_Mobility Mobility{}; // 0xC0
        bool FaceDirection{}; // 0xC1
        uint8 padding_1[0x2]{}; // 0xC2
        float Interpollation{}; // 0xC4
        bool OverrideMobility{}; // 0xC8
        uint8 padding_2[0x3]{}; // 0xC9
        float TimeoutMin{}; // 0xCC
        float TimeoutMax{}; // 0xD0

        // Functions.
        void ReceiveExecute(AActor* OwnerActor)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/NPC/Enemy/BehaviorTree/Tasks/Mobility/BTT_MoveToLoc.BTT_MoveToLoc_C:ReceiveExecute", 8)
            UE_COPY_PROPERTY_CUSTOM(OwnerActor, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void ReceiveTick(AActor* OwnerActor, float DeltaSeconds)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/NPC/Enemy/BehaviorTree/Tasks/Mobility/BTT_MoveToLoc.BTT_MoveToLoc_C:ReceiveTick", 12)
            UE_COPY_PROPERTY_CUSTOM(OwnerActor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(DeltaSeconds, float, 0x8)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_BTT_MoveToLoc(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/NPC/Enemy/BehaviorTree/Tasks/Mobility/BTT_MoveToLoc.BTT_MoveToLoc_C:ExecuteUbergraph_BTT_MoveToLoc", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
