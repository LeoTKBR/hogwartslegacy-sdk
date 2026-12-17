#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/BTCustomRuntime/BTTask_AvaAITree_Input.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/UtilitiesRuntime/VariantMapHandle.hpp>

namespace WSDK
{
    class AActor;
    class AAncientMagicHotSpot;

    // Super Size: 0x150
    // Size: 0x168 (unaligned: 0x168, alignment: 0x8)
    class RC_UE4SS_SDK_API UBTT_Biped_AncientMagic_C : public WSDK::UBTTask_AvaAITree_Input
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x150
        bool RestoreIKState{}; // 0x158
        uint8 padding_1[0x7]{}; // 0x159
        AAncientMagicHotSpot* AncientMagicActor{}; // 0x160

        // Functions.
        void SetContexts(bool Flag)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_AncientMagic.BTT_Biped_AncientMagic_C:SetContexts", 1)
            UE_COPY_PROPERTY_CUSTOM(Flag, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void CustActionEvt_AnimComplete_K2Node_BTCustomActionEvent_1(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_AncientMagic.BTT_Biped_AncientMagic_C:CustActionEvt_AnimComplete_K2Node_BTCustomActionEvent_1", 4)
            UE_CALL_FUNCTION()
        }
        void InpActEvt_Move_K2Node_CustomStickInputActionEvent_0(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_AncientMagic.BTT_Biped_AncientMagic_C:InpActEvt_Move_K2Node_CustomStickInputActionEvent_0", 4)
            UE_CALL_FUNCTION()
        }
        void CustActionEvt_FireWand_K2Node_BTCustomActionEvent_0(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_AncientMagic.BTT_Biped_AncientMagic_C:CustActionEvt_FireWand_K2Node_BTCustomActionEvent_0", 4)
            UE_CALL_FUNCTION()
        }
        void ExitTask(AActor* OwnerActor)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_AncientMagic.BTT_Biped_AncientMagic_C:ExitTask", 8)
            UE_COPY_PROPERTY_CUSTOM(OwnerActor, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void ReceiveExecute(AActor* OwnerActor)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_AncientMagic.BTT_Biped_AncientMagic_C:ReceiveExecute", 8)
            UE_COPY_PROPERTY_CUSTOM(OwnerActor, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_BTT_Biped_AncientMagic(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_AncientMagic.BTT_Biped_AncientMagic_C:ExecuteUbergraph_BTT_Biped_AncientMagic", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
