#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/BTCustomRuntime/BTTask_AvaAITree_Input.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/UtilitiesRuntime/VariantMapHandle.hpp>

namespace WSDK
{
    class AActor;
    class AAmbulatory_Character;

    // Super Size: 0x150
    // Size: 0x180 (unaligned: 0x17A, alignment: 0x8)
    class RC_UE4SS_SDK_API UBTT_Biped_Idle_C : public WSDK::UBTTask_AvaAITree_Input
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x150
        bool StickPressed{}; // 0x158
        uint8 padding_1[0x3]{}; // 0x159
        float DesiredWorldSpeed{}; // 0x15C
        FVector DesiredWorldDirection{}; // 0x160
        float StickPressMinTime{}; // 0x16C
        float StickReleaseMinTime{}; // 0x170
        float StickReleasedTime{}; // 0x174
        bool StickPressedLoop{}; // 0x178
        bool StickReleasedLoop{}; // 0x179

        // Functions.
        void Stop(AAmbulatory_Character* AmbulatoryCharacter)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_Idle.BTT_Biped_Idle_C:Stop", 8)
            UE_COPY_PROPERTY_CUSTOM(AmbulatoryCharacter, AAmbulatory_Character*, 0x0)
            UE_CALL_FUNCTION()
        }
        void ExecuteWorldStartAbility()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_Idle.BTT_Biped_Idle_C:ExecuteWorldStartAbility", 0)
            UE_CALL_FUNCTION()
        }
        void InpActEvt_Move_K2Node_CustomStickInputActionEvent_2(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_Idle.BTT_Biped_Idle_C:InpActEvt_Move_K2Node_CustomStickInputActionEvent_2", 4)
            UE_CALL_FUNCTION()
        }
        void InpActEvt_Move_K2Node_CustomStickInputActionEvent_1(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_Idle.BTT_Biped_Idle_C:InpActEvt_Move_K2Node_CustomStickInputActionEvent_1", 4)
            UE_CALL_FUNCTION()
        }
        void InpActEvt_Move_K2Node_CustomStickInputActionEvent_0(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_Idle.BTT_Biped_Idle_C:InpActEvt_Move_K2Node_CustomStickInputActionEvent_0", 4)
            UE_CALL_FUNCTION()
        }
        void ReceiveExecute(AActor* OwnerActor)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_Idle.BTT_Biped_Idle_C:ReceiveExecute", 8)
            UE_COPY_PROPERTY_CUSTOM(OwnerActor, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void ExitTask(AActor* OwnerActor)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_Idle.BTT_Biped_Idle_C:ExitTask", 8)
            UE_COPY_PROPERTY_CUSTOM(OwnerActor, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void ReceiveTick(AActor* OwnerActor, float DeltaSeconds)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_Idle.BTT_Biped_Idle_C:ReceiveTick", 12)
            UE_COPY_PROPERTY_CUSTOM(OwnerActor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(DeltaSeconds, float, 0x8)
            UE_CALL_FUNCTION()
        }
        void LeafNodeSwitchRequested()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_Idle.BTT_Biped_Idle_C:LeafNodeSwitchRequested", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_BTT_Biped_Idle(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_Idle.BTT_Biped_Idle_C:ExecuteUbergraph_BTT_Biped_Idle", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
