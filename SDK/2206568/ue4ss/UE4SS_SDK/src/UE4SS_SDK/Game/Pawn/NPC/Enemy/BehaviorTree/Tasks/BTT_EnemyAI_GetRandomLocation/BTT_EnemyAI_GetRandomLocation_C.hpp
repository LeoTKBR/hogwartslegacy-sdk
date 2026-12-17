#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AIModule/BTTask_BlueprintBase.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Phoenix/ENPC_Tether.hpp>

namespace WSDK
{
    class AActor;
    class UNPC_Component;

    // Super Size: 0xA8
    // Size: 0xD8 (unaligned: 0xD4, alignment: 0x8)
    class RC_UE4SS_SDK_API UBTT_EnemyAI_GetRandomLocation_C : public WSDK::UBTTask_BlueprintBase
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0xA8
        bool ApplyTether{}; // 0xB0
        bool OverrideCharacterTetherTypeAndDist{}; // 0xB1
        uint8 padding_1[0x2]{}; // 0xB2
        float TetherDistOverride{}; // 0xB4
        ENPC_Tether TetherTypeOveride{}; // 0xB8
        uint8 padding_2[0x7]{}; // 0xB9
        UNPC_Component* NPCComponent{}; // 0xC0
        FVector StartVec{}; // 0xC8

        // Functions.
        void ReceiveExecute(AActor* OwnerActor)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/NPC/Enemy/BehaviorTree/Tasks/BTT_EnemyAI_GetRandomLocation.BTT_EnemyAI_GetRandomLocation_C:ReceiveExecute", 8)
            UE_COPY_PROPERTY_CUSTOM(OwnerActor, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void ReceiveTick(AActor* OwnerActor, float DeltaSeconds)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/NPC/Enemy/BehaviorTree/Tasks/BTT_EnemyAI_GetRandomLocation.BTT_EnemyAI_GetRandomLocation_C:ReceiveTick", 12)
            UE_COPY_PROPERTY_CUSTOM(OwnerActor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(DeltaSeconds, float, 0x8)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_BTT_EnemyAI_GetRandomLocation(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/NPC/Enemy/BehaviorTree/Tasks/BTT_EnemyAI_GetRandomLocation.BTT_EnemyAI_GetRandomLocation_C:ExecuteUbergraph_BTT_EnemyAI_GetRandomLocation", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
