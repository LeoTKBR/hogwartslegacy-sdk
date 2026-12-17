#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/BTCustomRuntime/BTTask_AvaAITree_Input.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Rotator.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/UtilitiesRuntime/VariantMapHandle.hpp>

namespace WSDK
{
    class AActor;
    class AAmbulatory_Character;

    // Super Size: 0x150
    // Size: 0x168 (unaligned: 0x168, alignment: 0x8)
    class RC_UE4SS_SDK_API UBTT_Biped_Fall_C : public WSDK::UBTTask_AvaAITree_Input
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x150
        float HeightAtFallStart{}; // 0x158
        FVector DesiredWorldDirection{}; // 0x15C

        // Functions.
        void ExecuteFall(AActor* OwnerActor)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_Fall.BTT_Biped_Fall_C:ExecuteFall", 8)
            UE_COPY_PROPERTY_CUSTOM(OwnerActor, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void CustActionEvt_Landed_K2Node_BTCustomActionEvent_1(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_Fall.BTT_Biped_Fall_C:CustActionEvt_Landed_K2Node_BTCustomActionEvent_1", 4)
            UE_CALL_FUNCTION()
        }
        void CustActionEvt_SpellButton_K2Node_BTCustomActionEvent_0(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_Fall.BTT_Biped_Fall_C:CustActionEvt_SpellButton_K2Node_BTCustomActionEvent_0", 4)
            UE_CALL_FUNCTION()
        }
        void ReceiveTick(AActor* OwnerActor, float DeltaSeconds)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_Fall.BTT_Biped_Fall_C:ReceiveTick", 12)
            UE_COPY_PROPERTY_CUSTOM(OwnerActor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(DeltaSeconds, float, 0x8)
            UE_CALL_FUNCTION()
        }
        void OnCharacterTeleported(AAmbulatory_Character* TeleportedCharacter, FVector AmountDisplaced, FRotator AmountRotated)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_Fall.BTT_Biped_Fall_C:OnCharacterTeleported", 32)
            UE_COPY_PROPERTY_CUSTOM(TeleportedCharacter, AAmbulatory_Character*, 0x0)
            UE_COPY_VECTOR(AmountDisplaced, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, AmountRotated.Pitch, 0x14, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, AmountRotated.Yaw, 0x14, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, AmountRotated.Roll, 0x14, 0x8)
            UE_CALL_FUNCTION()
        }
        void ExitTask(AActor* OwnerActor)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_Fall.BTT_Biped_Fall_C:ExitTask", 8)
            UE_COPY_PROPERTY_CUSTOM(OwnerActor, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void ReceiveExecute(AActor* OwnerActor)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_Fall.BTT_Biped_Fall_C:ReceiveExecute", 8)
            UE_COPY_PROPERTY_CUSTOM(OwnerActor, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_BTT_Biped_Fall(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_Fall.BTT_Biped_Fall_C:ExecuteUbergraph_BTT_Biped_Fall", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
