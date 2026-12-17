#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/BTCustomRuntime/BTService_AvaAITree_Input.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Transform.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Hermes/HermesBPDelegateHandle.hpp>
#include <UE4SS_SDK/Script/UtilitiesRuntime/VariantMapHandle.hpp>

namespace WSDK
{
    class AActor;
    class UObject;

    // Super Size: 0xF8
    // Size: 0x150 (unaligned: 0x148, alignment: 0x10)
    class RC_UE4SS_SDK_API UBTS_Biped_Swim_C : public WSDK::UBTService_AvaAITree_Input
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0xF8
        FTransform TargetTransform{}; // 0x100
        float RiseDelay{}; // 0x130
        uint8 padding_1[0x4]{}; // 0x134
        FHermesBPDelegateHandle MovementModeChangedHandle{}; // 0x138

        // Functions.
        void PlaySwimAbility()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_Swim.BTS_Biped_Swim_C:PlaySwimAbility", 0)
            UE_CALL_FUNCTION()
        }
        void CustActionEvt_SpellButton_K2Node_BTCustomActionEvent_5(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_Swim.BTS_Biped_Swim_C:CustActionEvt_SpellButton_K2Node_BTCustomActionEvent_5", 4)
            UE_CALL_FUNCTION()
        }
        void CustActionEvt_SwimDive_K2Node_BTCustomActionEvent_4(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_Swim.BTS_Biped_Swim_C:CustActionEvt_SwimDive_K2Node_BTCustomActionEvent_4", 4)
            UE_CALL_FUNCTION()
        }
        void CustActionEvt_Teleport_K2Node_BTCustomActionEvent_3(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_Swim.BTS_Biped_Swim_C:CustActionEvt_Teleport_K2Node_BTCustomActionEvent_3", 4)
            UE_CALL_FUNCTION()
        }
        void CustActionEvt_Protego_K2Node_BTCustomActionEvent_2(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_Swim.BTS_Biped_Swim_C:CustActionEvt_Protego_K2Node_BTCustomActionEvent_2", 4)
            UE_CALL_FUNCTION()
        }
        void CustActionEvt_ProtegoParry_K2Node_BTCustomActionEvent_1(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_Swim.BTS_Biped_Swim_C:CustActionEvt_ProtegoParry_K2Node_BTCustomActionEvent_1", 4)
            UE_CALL_FUNCTION()
        }
        void CustActionEvt_SurfaceTypeChanged_K2Node_BTCustomActionEvent_0(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_Swim.BTS_Biped_Swim_C:CustActionEvt_SurfaceTypeChanged_K2Node_BTCustomActionEvent_0", 4)
            UE_CALL_FUNCTION()
        }
        void MovementModeChanged(UObject* Caller)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_Swim.BTS_Biped_Swim_C:MovementModeChanged", 8)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void ServiceEnd(AActor* OwnerActor)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_Swim.BTS_Biped_Swim_C:ServiceEnd", 8)
            UE_COPY_PROPERTY_CUSTOM(OwnerActor, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void LeafNodeSwitched()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_Swim.BTS_Biped_Swim_C:LeafNodeSwitched", 0)
            UE_CALL_FUNCTION()
        }
        void ServiceBegin(AActor* OwnerActor)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_Swim.BTS_Biped_Swim_C:ServiceBegin", 8)
            UE_COPY_PROPERTY_CUSTOM(OwnerActor, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_BTS_Biped_Swim(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_Swim.BTS_Biped_Swim_C:ExecuteUbergraph_BTS_Biped_Swim", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
