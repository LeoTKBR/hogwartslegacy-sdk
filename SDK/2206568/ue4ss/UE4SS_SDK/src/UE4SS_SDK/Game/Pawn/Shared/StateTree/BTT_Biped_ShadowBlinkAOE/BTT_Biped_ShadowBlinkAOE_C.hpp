#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/BTCustomRuntime/BTTask_AvaAITree_Input.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Rotator.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/UtilitiesRuntime/VariantMapHandle.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class AActor;
    class UObject;

    // Super Size: 0x150
    // Size: 0x198 (unaligned: 0x198, alignment: 0x8)
    class RC_UE4SS_SDK_API UBTT_Biped_ShadowBlinkAOE_C : public WSDK::UBTTask_AvaAITree_Input
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x150
        bool IKRestoreState{}; // 0x158
        uint8 padding_1[0x3]{}; // 0x159
        FVector LastDirection{}; // 0x15C
        FVector TeleportLocation{}; // 0x168
        FRotator TeleportRotation{}; // 0x174
        bool TeleportTest{}; // 0x180
        uint8 padding_2[0x7]{}; // 0x181
        AActor* EnemyActor{}; // 0x188
        UClass* AbilityClass{}; // 0x190

        // Functions.
        void FallingTest(bool& Falling)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_ShadowBlinkAOE.BTT_Biped_ShadowBlinkAOE_C:FallingTest", 1)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Falling, bool, 0x0)
        }
        void CustActionEvt_AnimComplete_K2Node_BTCustomActionEvent_1(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_ShadowBlinkAOE.BTT_Biped_ShadowBlinkAOE_C:CustActionEvt_AnimComplete_K2Node_BTCustomActionEvent_1", 4)
            UE_CALL_FUNCTION()
        }
        void InpActEvt_Move_K2Node_CustomStickInputActionEvent_0(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_ShadowBlinkAOE.BTT_Biped_ShadowBlinkAOE_C:InpActEvt_Move_K2Node_CustomStickInputActionEvent_0", 4)
            UE_CALL_FUNCTION()
        }
        void CustActionEvt_FireWand_K2Node_BTCustomActionEvent_0(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_ShadowBlinkAOE.BTT_Biped_ShadowBlinkAOE_C:CustActionEvt_FireWand_K2Node_BTCustomActionEvent_0", 4)
            UE_CALL_FUNCTION()
        }
        void ReceiveTick(AActor* OwnerActor, float DeltaSeconds)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_ShadowBlinkAOE.BTT_Biped_ShadowBlinkAOE_C:ReceiveTick", 12)
            UE_COPY_PROPERTY_CUSTOM(OwnerActor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(DeltaSeconds, float, 0x8)
            UE_CALL_FUNCTION()
        }
        void ExitTask(AActor* OwnerActor)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_ShadowBlinkAOE.BTT_Biped_ShadowBlinkAOE_C:ExitTask", 8)
            UE_COPY_PROPERTY_CUSTOM(OwnerActor, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void ReceiveExecute(AActor* OwnerActor)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_ShadowBlinkAOE.BTT_Biped_ShadowBlinkAOE_C:ReceiveExecute", 8)
            UE_COPY_PROPERTY_CUSTOM(OwnerActor, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_BTT_Biped_ShadowBlinkAOE(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_ShadowBlinkAOE.BTT_Biped_ShadowBlinkAOE_C:ExecuteUbergraph_BTT_Biped_ShadowBlinkAOE", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
