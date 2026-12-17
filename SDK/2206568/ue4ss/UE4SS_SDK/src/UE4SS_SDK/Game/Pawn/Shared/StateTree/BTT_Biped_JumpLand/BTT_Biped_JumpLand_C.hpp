#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/BTCustomRuntime/BTTask_AvaAITree_Input.hpp>
#include <UE4SS_SDK/Script/Engine/EMovementMode.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Engine/TimerHandle.hpp>
#include <UE4SS_SDK/Script/UtilitiesRuntime/VariantMapHandle.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class AActor;
    class ACharacter;

    // Super Size: 0x150
    // Size: 0x170 (unaligned: 0x169, alignment: 0x8)
    class RC_UE4SS_SDK_API UBTT_Biped_JumpLand_C : public WSDK::UBTTask_AvaAITree_Input
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x150
        FTimerHandle CheckMovementModeTimer{}; // 0x158
        bool Landed{}; // 0x160
        uint8 padding_1[0x3]{}; // 0x161
        float JumpCooldownTime{}; // 0x164
        bool AnimComplete{}; // 0x168

        // Functions.
        void isSprinting(bool& Flag)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_JumpLand.BTT_Biped_JumpLand_C:isSprinting", 1)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Flag, bool, 0x0)
        }
        void Exit()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_JumpLand.BTT_Biped_JumpLand_C:Exit", 0)
            UE_CALL_FUNCTION()
        }
        void CustActionEvt_AnimComplete_K2Node_BTCustomActionEvent_0(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_JumpLand.BTT_Biped_JumpLand_C:CustActionEvt_AnimComplete_K2Node_BTCustomActionEvent_0", 4)
            UE_CALL_FUNCTION()
        }
        void ReceiveExecute(AActor* OwnerActor)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_JumpLand.BTT_Biped_JumpLand_C:ReceiveExecute", 8)
            UE_COPY_PROPERTY_CUSTOM(OwnerActor, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void ExitTask(AActor* OwnerActor)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_JumpLand.BTT_Biped_JumpLand_C:ExitTask", 8)
            UE_COPY_PROPERTY_CUSTOM(OwnerActor, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void ReceiveTick(AActor* OwnerActor, float DeltaSeconds)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_JumpLand.BTT_Biped_JumpLand_C:ReceiveTick", 12)
            UE_COPY_PROPERTY_CUSTOM(OwnerActor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(DeltaSeconds, float, 0x8)
            UE_CALL_FUNCTION()
        }
        void CheckMovementMode()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_JumpLand.BTT_Biped_JumpLand_C:CheckMovementMode", 0)
            UE_CALL_FUNCTION()
        }
        void MovementModeChanged(ACharacter* Character, TEnumAsByte<EMovementMode> PrevMovementMode, uint8 PreviousCustomMode)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_JumpLand.BTT_Biped_JumpLand_C:MovementModeChanged", 10)
            UE_COPY_PROPERTY_CUSTOM(Character, ACharacter*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(PrevMovementMode, TEnumAsByte<EMovementMode>, 0x8)
            UE_COPY_PROPERTY_CUSTOM(PreviousCustomMode, uint8, 0x9)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_BTT_Biped_JumpLand(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_JumpLand.BTT_Biped_JumpLand_C:ExecuteUbergraph_BTT_Biped_JumpLand", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
