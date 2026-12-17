#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/BTCustomRuntime/BTTask_AvaAITree_Input.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Engine/TimerHandle.hpp>
#include <UE4SS_SDK/Script/PhysicsCore/EPhysicalSurface.hpp>
#include <UE4SS_SDK/Script/UtilitiesRuntime/VariantMapHandle.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class AActor;
    class UAmbulatory_MovementComponent;

    // Super Size: 0x150
    // Size: 0x170 (unaligned: 0x16A, alignment: 0x8)
    class RC_UE4SS_SDK_API UBTT_Biped_Slide_C : public WSDK::UBTTask_AvaAITree_Input
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x150
        FTimerHandle ButtslideSurfaceTimer{}; // 0x158
        UAmbulatory_MovementComponent* AmbulatoryMovementComponent{}; // 0x160
        bool SlideBySurfaceType{}; // 0x168
        TEnumAsByte<EPhysicalSurface> CurrentSurfaceType{}; // 0x169

        // Functions.
        void InpActEvt_JumpButton_K2Node_CustomInputActionEvent_0(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_Slide.BTT_Biped_Slide_C:InpActEvt_JumpButton_K2Node_CustomInputActionEvent_0", 4)
            UE_CALL_FUNCTION()
        }
        void CustActionEvt_SurfaceTypeChanged_K2Node_BTCustomActionEvent_0(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_Slide.BTT_Biped_Slide_C:CustActionEvt_SurfaceTypeChanged_K2Node_BTCustomActionEvent_0", 4)
            UE_CALL_FUNCTION()
        }
        void SpawnRock()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_Slide.BTT_Biped_Slide_C:SpawnRock", 0)
            UE_CALL_FUNCTION()
        }
        void TimerComplete()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_Slide.BTT_Biped_Slide_C:TimerComplete", 0)
            UE_CALL_FUNCTION()
        }
        void ExitTask(AActor* OwnerActor)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_Slide.BTT_Biped_Slide_C:ExitTask", 8)
            UE_COPY_PROPERTY_CUSTOM(OwnerActor, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void ReceiveTick(AActor* OwnerActor, float DeltaSeconds)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_Slide.BTT_Biped_Slide_C:ReceiveTick", 12)
            UE_COPY_PROPERTY_CUSTOM(OwnerActor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(DeltaSeconds, float, 0x8)
            UE_CALL_FUNCTION()
        }
        void ReceiveExecute(AActor* OwnerActor)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_Slide.BTT_Biped_Slide_C:ReceiveExecute", 8)
            UE_COPY_PROPERTY_CUSTOM(OwnerActor, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void AllowJumping()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_Slide.BTT_Biped_Slide_C:AllowJumping", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_BTT_Biped_Slide(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_Slide.BTT_Biped_Slide_C:ExecuteUbergraph_BTT_Biped_Slide", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
