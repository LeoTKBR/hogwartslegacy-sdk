#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/BTCustomRuntime/BTTask_AvaAITree_Input.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Transform.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Engine/TimerHandle.hpp>
#include <UE4SS_SDK/Script/GameplayTags/GameplayTag.hpp>
#include <UE4SS_SDK/Script/UtilitiesRuntime/VariantMapHandle.hpp>

namespace WSDK
{
    class AActor;
    class ABiped_Character;
    class AController;
    class ASocialTravelerController;
    class UBlackboardComponent;

    // Super Size: 0x150
    // Size: 0x1F0 (unaligned: 0x1F0, alignment: 0x10)
    class RC_UE4SS_SDK_API UBTT_AutoNavigateToLocation_C : public WSDK::UBTTask_AvaAITree_Input
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x150
        AController* PlayerController{}; // 0x158
        ASocialTravelerController* SpawnedTravellerController{}; // 0x160
        float PlayerCapsuleRadius{}; // 0x168
        FVector NavLocation{}; // 0x16C
        FVector NavDirection{}; // 0x178
        int32 NavState{}; // 0x184
        float PathDistance{}; // 0x188
        uint8 padding_1[0x4]{}; // 0x18C
        FTimerHandle PathDistanceTimerHandle{}; // 0x190
        FTimerHandle TimeExpiredHandle{}; // 0x198
        float JogDistance{}; // 0x1A0
        float WalkDistance{}; // 0x1A4
        FGameplayTag LastLeaf{}; // 0x1A8
        bool Transit{}; // 0x1B0
        uint8 padding_2[0xF]{}; // 0x1B1
        FTransform ConnectionTransform{}; // 0x1C0

        // Functions.
        void StationConnectionTransform(UBlackboardComponent* ActorBlackboard, bool& IsStation)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_AutoNavigateToLocation.BTT_AutoNavigateToLocation_C:StationConnectionTransform", 9)
            UE_COPY_PROPERTY_CUSTOM(ActorBlackboard, UBlackboardComponent*, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(IsStation, bool, 0x8)
        }
        void NavStage_Sprint2Jog(ABiped_Character* BipedCharacter)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_AutoNavigateToLocation.BTT_AutoNavigateToLocation_C:NavStage_Sprint2Jog", 8)
            UE_COPY_PROPERTY_CUSTOM(BipedCharacter, ABiped_Character*, 0x0)
            UE_CALL_FUNCTION()
        }
        void NavStage_SprintOrJog(ABiped_Character* BipedCharacter)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_AutoNavigateToLocation.BTT_AutoNavigateToLocation_C:NavStage_SprintOrJog", 8)
            UE_COPY_PROPERTY_CUSTOM(BipedCharacter, ABiped_Character*, 0x0)
            UE_CALL_FUNCTION()
        }
        void NavStage_Jog2Walk(ABiped_Character* BipedCharacter)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_AutoNavigateToLocation.BTT_AutoNavigateToLocation_C:NavStage_Jog2Walk", 8)
            UE_COPY_PROPERTY_CUSTOM(BipedCharacter, ABiped_Character*, 0x0)
            UE_CALL_FUNCTION()
        }
        void NavStage_Final(ABiped_Character* BipedCharacter)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_AutoNavigateToLocation.BTT_AutoNavigateToLocation_C:NavStage_Final", 8)
            UE_COPY_PROPERTY_CUSTOM(BipedCharacter, ABiped_Character*, 0x0)
            UE_CALL_FUNCTION()
        }
        void NavStage_Walk(ABiped_Character* BipedCharacter)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_AutoNavigateToLocation.BTT_AutoNavigateToLocation_C:NavStage_Walk", 8)
            UE_COPY_PROPERTY_CUSTOM(BipedCharacter, ABiped_Character*, 0x0)
            UE_CALL_FUNCTION()
        }
        void CustActionEvt_RequestFinished_K2Node_BTCustomActionEvent_1(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_AutoNavigateToLocation.BTT_AutoNavigateToLocation_C:CustActionEvt_RequestFinished_K2Node_BTCustomActionEvent_1", 4)
            UE_CALL_FUNCTION()
        }
        void CustActionEvt_RequestFinished_K2Node_BTCustomActionEvent_0(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_AutoNavigateToLocation.BTT_AutoNavigateToLocation_C:CustActionEvt_RequestFinished_K2Node_BTCustomActionEvent_0", 4)
            UE_CALL_FUNCTION()
        }
        void ReceiveTick(AActor* OwnerActor, float DeltaSeconds)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_AutoNavigateToLocation.BTT_AutoNavigateToLocation_C:ReceiveTick", 12)
            UE_COPY_PROPERTY_CUSTOM(OwnerActor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(DeltaSeconds, float, 0x8)
            UE_CALL_FUNCTION()
        }
        void ReceiveExecute(AActor* OwnerActor)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_AutoNavigateToLocation.BTT_AutoNavigateToLocation_C:ReceiveExecute", 8)
            UE_COPY_PROPERTY_CUSTOM(OwnerActor, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void GetPathDistance()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_AutoNavigateToLocation.BTT_AutoNavigateToLocation_C:GetPathDistance", 0)
            UE_CALL_FUNCTION()
        }
        void TimeExpired()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_AutoNavigateToLocation.BTT_AutoNavigateToLocation_C:TimeExpired", 0)
            UE_CALL_FUNCTION()
        }
        void ExitTask(AActor* OwnerActor)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_AutoNavigateToLocation.BTT_AutoNavigateToLocation_C:ExitTask", 8)
            UE_COPY_PROPERTY_CUSTOM(OwnerActor, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_BTT_AutoNavigateToLocation(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_AutoNavigateToLocation.BTT_AutoNavigateToLocation_C:ExecuteUbergraph_BTT_AutoNavigateToLocation", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
