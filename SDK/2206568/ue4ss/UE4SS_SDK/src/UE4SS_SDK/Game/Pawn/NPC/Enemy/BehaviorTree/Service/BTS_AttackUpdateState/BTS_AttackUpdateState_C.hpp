#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AIModule/BTService_BlueprintBase.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Phoenix/EEnemy_AttackUpdateState.hpp>

namespace WSDK
{
    class AActor;

    // Super Size: 0x98
    // Size: 0xA8 (unaligned: 0xA1, alignment: 0x8)
    class RC_UE4SS_SDK_API UBTS_AttackUpdateState_C : public WSDK::UBTService_BlueprintBase
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x98
        EEnemy_AttackUpdateState AttackUpdateState{}; // 0xA0

        // Functions.
        void ReceiveTick(AActor* OwnerActor, float DeltaSeconds)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/NPC/Enemy/BehaviorTree/Service/BTS_AttackUpdateState.BTS_AttackUpdateState_C:ReceiveTick", 12)
            UE_COPY_PROPERTY_CUSTOM(OwnerActor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(DeltaSeconds, float, 0x8)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_BTS_AttackUpdateState(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/NPC/Enemy/BehaviorTree/Service/BTS_AttackUpdateState.BTS_AttackUpdateState_C:ExecuteUbergraph_BTS_AttackUpdateState", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
