#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/BTCustomRuntime/BTService_AvaAITree_Input.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/UtilitiesRuntime/VariantMapHandle.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class AActor;
    class UObject;

    // Super Size: 0xF8
    // Size: 0x118 (unaligned: 0x111, alignment: 0x8)
    class RC_UE4SS_SDK_API UBTS_Biped_BasicMobility_C : public WSDK::UBTService_AvaAITree_Input
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0xF8
        AActor* Debug_SpawnedFaceTarget{}; // 0x100
        AActor* Debug_SpawnedLookAtTarget{}; // 0x108
        bool AltModifierPressed{}; // 0x110

        // Functions.
        void OnLoaded_809DC56944F42BE29C094A8145446EBA(UClass* Loaded)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_BasicMobility.BTS_Biped_BasicMobility_C:OnLoaded_809DC56944F42BE29C094A8145446EBA", 8)
            UE_COPY_PROPERTY_CUSTOM(Loaded, UClass*, 0x0)
            UE_CALL_FUNCTION()
        }
        void CustActionEvt_BroomFlight_K2Node_BTCustomActionEvent_0(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_BasicMobility.BTS_Biped_BasicMobility_C:CustActionEvt_BroomFlight_K2Node_BTCustomActionEvent_0", 4)
            UE_CALL_FUNCTION()
        }
        void GameLogicElementEvt_CollapseIntoRagdoll_K2Node_GameLogicBoolResultEvent_0(bool CachedResult)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_BasicMobility.BTS_Biped_BasicMobility_C:GameLogicElementEvt_CollapseIntoRagdoll_K2Node_GameLogicBoolResultEvent_0", 1)
            UE_COPY_PROPERTY_CUSTOM(CachedResult, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void InpActEvt_DEBUG_NumPadModifier_K2Node_CustomInputActionEvent_2(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_BasicMobility.BTS_Biped_BasicMobility_C:InpActEvt_DEBUG_NumPadModifier_K2Node_CustomInputActionEvent_2", 4)
            UE_CALL_FUNCTION()
        }
        void InpActEvt_DEBUG_NumPadModifier_K2Node_CustomInputActionEvent_1(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_BasicMobility.BTS_Biped_BasicMobility_C:InpActEvt_DEBUG_NumPadModifier_K2Node_CustomInputActionEvent_1", 4)
            UE_CALL_FUNCTION()
        }
        void InpActEvt_DEBUG_NumPadModifier_K2Node_CustomInputActionEvent_0(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_BasicMobility.BTS_Biped_BasicMobility_C:InpActEvt_DEBUG_NumPadModifier_K2Node_CustomInputActionEvent_0", 4)
            UE_CALL_FUNCTION()
        }
        void ServiceEnd(AActor* OwnerActor)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_BasicMobility.BTS_Biped_BasicMobility_C:ServiceEnd", 8)
            UE_COPY_PROPERTY_CUSTOM(OwnerActor, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void ServiceBegin(AActor* OwnerActor)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_BasicMobility.BTS_Biped_BasicMobility_C:ServiceBegin", 8)
            UE_COPY_PROPERTY_CUSTOM(OwnerActor, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void MovementModeChanged(UObject* Caller)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_BasicMobility.BTS_Biped_BasicMobility_C:MovementModeChanged", 8)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_BTS_Biped_BasicMobility(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_BasicMobility.BTS_Biped_BasicMobility_C:ExecuteUbergraph_BTS_Biped_BasicMobility", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
