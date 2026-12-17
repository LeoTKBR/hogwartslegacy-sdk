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
    class UCognitionStimuliSourceComponent;
    class UInteractiveObjectComponent;
    class ULootDropComponent;
    class UObject;
    class UTargetTracker;

    // Super Size: 0x150
    // Size: 0x188 (unaligned: 0x188, alignment: 0x8)
    class RC_UE4SS_SDK_API UBTT_Biped_OpenChest_C : public WSDK::UBTTask_AvaAITree_Input
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x150
        AActor* LootableContainer{}; // 0x158
        FVector PlayerLocation{}; // 0x160
        uint8 padding_1[0x4]{}; // 0x16C
        UInteractiveObjectComponent* InteractiveObject{}; // 0x170
        UCognitionStimuliSourceComponent* CogStimuliSource{}; // 0x178
        ULootDropComponent* LootDrop{}; // 0x180

        // Functions.
        void SetAvatarTickPrerequisite(bool SetPrerequisite)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_OpenChest.BTT_Biped_OpenChest_C:SetAvatarTickPrerequisite", 1)
            UE_COPY_PROPERTY_CUSTOM(SetPrerequisite, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void CalculateLocation(UObject* Chest, UObject* Biped, UTargetTracker*& FacingTarget, FRotator& Rotation, FVector& Location, FVector& Direction)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_OpenChest.BTT_Biped_OpenChest_C:CalculateLocation", 60)
            UE_COPY_PROPERTY_CUSTOM(Chest, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Biped, UObject*, 0x8)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(FacingTarget, UTargetTracker*, 0x10)
            UE_COPY_OUT_PROPERTY_CUSTOM(Rotation, FRotator, 0x18)
            UE_COPY_OUT_PROPERTY_CUSTOM(Location, FVector, 0x24)
            UE_COPY_OUT_PROPERTY_CUSTOM(Direction, FVector, 0x30)
        }
        void CustActionEvt_ShowLootUI_K2Node_BTCustomActionEvent_2(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_OpenChest.BTT_Biped_OpenChest_C:CustActionEvt_ShowLootUI_K2Node_BTCustomActionEvent_2", 4)
            UE_CALL_FUNCTION()
        }
        void CustActionEvt_OpenChest_K2Node_BTCustomActionEvent_1(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_OpenChest.BTT_Biped_OpenChest_C:CustActionEvt_OpenChest_K2Node_BTCustomActionEvent_1", 4)
            UE_CALL_FUNCTION()
        }
        void CustActionEvt_AnimComplete_K2Node_BTCustomActionEvent_0(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_OpenChest.BTT_Biped_OpenChest_C:CustActionEvt_AnimComplete_K2Node_BTCustomActionEvent_0", 4)
            UE_CALL_FUNCTION()
        }
        void LootUIDone(UObject* Caller)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_OpenChest.BTT_Biped_OpenChest_C:LootUIDone", 8)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void ExitTask(AActor* OwnerActor)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_OpenChest.BTT_Biped_OpenChest_C:ExitTask", 8)
            UE_COPY_PROPERTY_CUSTOM(OwnerActor, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void ReceiveExecute(AActor* OwnerActor)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_OpenChest.BTT_Biped_OpenChest_C:ReceiveExecute", 8)
            UE_COPY_PROPERTY_CUSTOM(OwnerActor, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_BTT_Biped_OpenChest(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_OpenChest.BTT_Biped_OpenChest_C:ExecuteUbergraph_BTT_Biped_OpenChest", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
