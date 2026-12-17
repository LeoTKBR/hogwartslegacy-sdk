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
    class ARailTravelStatue;
    class UParticleSystemComponent;
    class USplineComponent;

    // Super Size: 0x150
    // Size: 0x1A0 (unaligned: 0x1A0, alignment: 0x8)
    class RC_UE4SS_SDK_API UBTT_Rail_C : public WSDK::UBTTask_AvaAITree_Input
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x150
        AActor* RailActor{}; // 0x158
        UParticleSystemComponent* EmitterComponent{}; // 0x160
        bool ExitingRail{}; // 0x168
        uint8 padding_1[0x7]{}; // 0x169
        ARailTravelStatue* RailTravelObject{}; // 0x170
        USplineComponent* RailSplineComponent{}; // 0x178
        float TravelDirection{}; // 0x180
        float AddToYaw{}; // 0x184
        float FadeOutTime{}; // 0x188
        float WaitTime{}; // 0x18C
        float FadeInTime{}; // 0x190
        bool StickPressed{}; // 0x194
        uint8 padding_2[0x3]{}; // 0x195
        float StickX{}; // 0x198
        float StickY{}; // 0x19C

        // Functions.
        void TeleportToSplineEnd()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Rail.BTT_Rail_C:TeleportToSplineEnd", 0)
            UE_CALL_FUNCTION()
        }
        void GetSplineTransformAtEnd(FVector& SplineLocation, FRotator& SplineRotation)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Rail.BTT_Rail_C:GetSplineTransformAtEnd", 24)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(SplineLocation, FVector, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(SplineRotation, FRotator, 0xC)
        }
        void GetInteractActor()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Rail.BTT_Rail_C:GetInteractActor", 0)
            UE_CALL_FUNCTION()
        }
        void SpawnStatue(AActor* ParentActor)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Rail.BTT_Rail_C:SpawnStatue", 8)
            UE_COPY_PROPERTY_CUSTOM(ParentActor, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void ExitRail()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Rail.BTT_Rail_C:ExitRail", 0)
            UE_CALL_FUNCTION()
        }
        void SetContexts(bool Flag)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Rail.BTT_Rail_C:SetContexts", 1)
            UE_COPY_PROPERTY_CUSTOM(Flag, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void ComputeTravelDirection(USplineComponent* SplineComponent, float& TravelDirection)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Rail.BTT_Rail_C:ComputeTravelDirection", 12)
            UE_COPY_PROPERTY_CUSTOM(SplineComponent, USplineComponent*, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(TravelDirection, float, 0x8)
        }
        void InpActEvt_Move_K2Node_CustomStickInputActionEvent_2(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Rail.BTT_Rail_C:InpActEvt_Move_K2Node_CustomStickInputActionEvent_2", 4)
            UE_CALL_FUNCTION()
        }
        void InpActEvt_Move_K2Node_CustomStickInputActionEvent_1(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Rail.BTT_Rail_C:InpActEvt_Move_K2Node_CustomStickInputActionEvent_1", 4)
            UE_CALL_FUNCTION()
        }
        void InpActEvt_Move_K2Node_CustomStickInputActionEvent_0(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Rail.BTT_Rail_C:InpActEvt_Move_K2Node_CustomStickInputActionEvent_0", 4)
            UE_CALL_FUNCTION()
        }
        void ExitTask(AActor* OwnerActor)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Rail.BTT_Rail_C:ExitTask", 8)
            UE_COPY_PROPERTY_CUSTOM(OwnerActor, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void ReceiveExecute(AActor* OwnerActor)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Rail.BTT_Rail_C:ReceiveExecute", 8)
            UE_COPY_PROPERTY_CUSTOM(OwnerActor, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void FadeOutComplete()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Rail.BTT_Rail_C:FadeOutComplete", 0)
            UE_CALL_FUNCTION()
        }
        void ReceiveTick(AActor* OwnerActor, float DeltaSeconds)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Rail.BTT_Rail_C:ReceiveTick", 12)
            UE_COPY_PROPERTY_CUSTOM(OwnerActor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(DeltaSeconds, float, 0x8)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_BTT_Rail(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Rail.BTT_Rail_C:ExecuteUbergraph_BTT_Rail", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
