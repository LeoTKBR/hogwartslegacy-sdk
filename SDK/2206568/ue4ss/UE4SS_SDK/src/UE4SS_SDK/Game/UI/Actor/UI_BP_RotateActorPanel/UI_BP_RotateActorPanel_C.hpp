#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector2D.hpp>
#include <UE4SS_SDK/Script/Engine/EInputEvent.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/SlateCore/Geometry.hpp>
#include <UE4SS_SDK/Script/SlateCore/PointerEvent.hpp>
#include <UE4SS_SDK/Script/UMG/EventReply.hpp>
#include <UE4SS_SDK/Script/UMGFocus/EUMGInputAction.hpp>
#include <UE4SS_SDK/Script/UMGFocus/UMGConsolidatedAxisInputData.hpp>
#include <UE4SS_SDK/Script/UMGFocus/UMGFocusWidget.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class AActor;

    // Super Size: 0x2C8
    // Size: 0x308 (unaligned: 0x308, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_BP_RotateActorPanel_C : public WSDK::UUMGFocusWidget
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x2C8
        bool IsMouseOver{}; // 0x2D0
        bool IsMouseDragging{}; // 0x2D1
        uint8 padding_1[0x6]{}; // 0x2D2
        AActor* ActorToRotate{}; // 0x2D8
        FVector2D LastCursorPosition{}; // 0x2E0
        bool RotateLeftKeyHeld{}; // 0x2E8
        bool RotateRightKeyHeld{}; // 0x2E9
        bool InputAxisPressed{}; // 0x2EA
        uint8 padding_2[0x1]{}; // 0x2EB
        float RotationDirection{}; // 0x2EC
        float MaxRotationSpeed{}; // 0x2F0
        float CurrentRotationSpeed{}; // 0x2F4
        float RotationSpeedMultiplier{}; // 0x2F8
        float MouseRotationScale{}; // 0x2FC
        float MouseMaxRotationSpeed{}; // 0x300
        float RotationInterpSpeed{}; // 0x304

        // Functions.
        bool BlueprintOnUMGInputAction(EUMGInputAction InputAction, TEnumAsByte<EInputEvent> InputEvent)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Actor/UI_BP_RotateActorPanel.UI_BP_RotateActorPanel_C:BlueprintOnUMGInputAction", 3)
            UE_COPY_PROPERTY_CUSTOM(InputAction, EUMGInputAction, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InputEvent, TEnumAsByte<EInputEvent>, 0x1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x2)
        }
        void AddActorRotation(float DeltaYaw)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Actor/UI_BP_RotateActorPanel.UI_BP_RotateActorPanel_C:AddActorRotation", 4)
            UE_COPY_PROPERTY_CUSTOM(DeltaYaw, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void CalculateAnalogInput(float Stick, float LeftTrigger, float RightTrigger, float& AnalogInput)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Actor/UI_BP_RotateActorPanel.UI_BP_RotateActorPanel_C:CalculateAnalogInput", 16)
            UE_COPY_PROPERTY_CUSTOM(Stick, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(LeftTrigger, float, 0x4)
            UE_COPY_PROPERTY_CUSTOM(RightTrigger, float, 0x8)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(AnalogInput, float, 0xC)
        }
        FEventReply OnMouseButtonUp(FGeometry MyGeometry, FPointerEvent& MouseEvent)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Actor/UI_BP_RotateActorPanel.UI_BP_RotateActorPanel_C:OnMouseButtonUp", 352)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(MouseEvent, FPointerEvent, 0x38)
            UE_RETURN_PROPERTY_CUSTOM(FEventReply, 0xA8)
        }
        FEventReply OnMouseButtonDown(FGeometry MyGeometry, FPointerEvent& MouseEvent)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Actor/UI_BP_RotateActorPanel.UI_BP_RotateActorPanel_C:OnMouseButtonDown", 352)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(MouseEvent, FPointerEvent, 0x38)
            UE_RETURN_PROPERTY_CUSTOM(FEventReply, 0xA8)
        }
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Actor/UI_BP_RotateActorPanel.UI_BP_RotateActorPanel_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void Tick(FGeometry MyGeometry, float InDeltaTime)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Actor/UI_BP_RotateActorPanel.UI_BP_RotateActorPanel_C:Tick", 60)
            UE_COPY_PROPERTY_CUSTOM(InDeltaTime, float, 0x38)
            UE_CALL_FUNCTION()
        }
        void OnMouseEnter(FGeometry MyGeometry, FPointerEvent& MouseEvent)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Actor/UI_BP_RotateActorPanel.UI_BP_RotateActorPanel_C:OnMouseEnter", 168)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(MouseEvent, FPointerEvent, 0x38)
        }
        void OnMouseLeave(FPointerEvent& MouseEvent)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Actor/UI_BP_RotateActorPanel.UI_BP_RotateActorPanel_C:OnMouseLeave", 112)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(MouseEvent, FPointerEvent, 0x0)
        }
        void BlueprintConsolidatedUMGInputAxis(FUMGConsolidatedAxisInputData& AxisInputData)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Actor/UI_BP_RotateActorPanel.UI_BP_RotateActorPanel_C:BlueprintConsolidatedUMGInputAxis", 48)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(AxisInputData, FUMGConsolidatedAxisInputData, 0x0)
        }
        void Destruct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Actor/UI_BP_RotateActorPanel.UI_BP_RotateActorPanel_C:Destruct", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_UI_BP_RotateActorPanel(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Actor/UI_BP_RotateActorPanel.UI_BP_RotateActorPanel_C:ExecuteUbergraph_UI_BP_RotateActorPanel", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
