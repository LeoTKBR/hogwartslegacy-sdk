#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Hermes/HermesBPDelegateHandle.hpp>
#include <UE4SS_SDK/Script/Phoenix/EMountMovementState.hpp>
#include <UE4SS_SDK/Script/Phoenix/HUDElementGroup.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class AActor;
    class UBorder;
    class UCanvasPanel;
    class UCreature_MountComponent;
    class UExpandableArea;
    class UMultiLineEditableText;
    class UObject;
    class UObjectStateInfo;
    class UProgressBar;
    class UUI_BP_LegendItem_C;
    class UVerticalBox;
    class UWidgetAnimation;

    // Super Size: 0x2E8
    // Size: 0x3F8 (unaligned: 0x3F2, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_BP_MountHUD_C : public WSDK::UHUDElementGroup
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x2E8
        UWidgetAnimation* HideMountHUD{}; // 0x2F0
        UWidgetAnimation* ShowMountHUD{}; // 0x2F8
        UWidgetAnimation* ShowMountControls{}; // 0x300
        UUI_BP_LegendItem_C* AscendDescendCallout{}; // 0x308
        UBorder* calloutBorder{}; // 0x310
        UVerticalBox* CalloutsBox{}; // 0x318
        UProgressBar* ChargeBar{}; // 0x320
        UUI_BP_LegendItem_C* ChargeCallout{}; // 0x328
        UCanvasPanel* chargePanel{}; // 0x330
        UBorder* collapsedCallout{}; // 0x338
        UMultiLineEditableText* DebugText{}; // 0x340
        UUI_BP_LegendItem_C* DismountCallout{}; // 0x348
        UProgressBar* EnabledBar{}; // 0x350
        UExpandableArea* expandableCallouts{}; // 0x358
        UProgressBar* healthProgressBar{}; // 0x360
        UUI_BP_LegendItem_C* HoldGallopCallout{}; // 0x368
        UUI_BP_LegendItem_C* KeyboardGallopCallout{}; // 0x370
        UUI_BP_LegendItem_C* KeyboardWalkCallout{}; // 0x378
        UVerticalBox* MountCallouts{}; // 0x380
        UUI_BP_LegendItem_C* ToggleGallopCallout{}; // 0x388
        UCreature_MountComponent* MountComponent{}; // 0x390
        FString RequestStr{}; // 0x398
        FString RefillDelayStr{}; // 0x3A8
        FString AmountStr{}; // 0x3B8
        bool bShowCharge{}; // 0x3C8
        uint8 padding_1[0x7]{}; // 0x3C9
        FHermesBPDelegateHandle ShowControlsHandle{}; // 0x3D0
        FHermesBPDelegateHandle InputDeviceChangedHandle{}; // 0x3E0
        bool IsWalking{}; // 0x3F0
        bool IsUsingKeyboard{}; // 0x3F1

        // Functions.
        void SequenceEvent__ENTRYPOINTUI_BP_MountHUD_1()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/Nurture/UI_BP_MountHUD.UI_BP_MountHUD_C:SequenceEvent__ENTRYPOINTUI_BP_MountHUD_1", 0)
            UE_CALL_FUNCTION()
        }
        void SequenceEvent__ENTRYPOINTUI_BP_MountHUD_0()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/Nurture/UI_BP_MountHUD.UI_BP_MountHUD_C:SequenceEvent__ENTRYPOINTUI_BP_MountHUD_0", 0)
            UE_CALL_FUNCTION()
        }
        void MakeHidden()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/Nurture/UI_BP_MountHUD.UI_BP_MountHUD_C:MakeHidden", 0)
            UE_CALL_FUNCTION()
        }
        void MakeVisible(bool FromSettingsChange)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/Nurture/UI_BP_MountHUD.UI_BP_MountHUD_C:MakeVisible", 1)
            UE_COPY_PROPERTY_CUSTOM(FromSettingsChange, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void UpdateVisibilitySetting(bool Show)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/Nurture/UI_BP_MountHUD.UI_BP_MountHUD_C:UpdateVisibilitySetting", 1)
            UE_COPY_PROPERTY_CUSTOM(Show, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void ToggleExpandableCallouts(bool Expand)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/Nurture/UI_BP_MountHUD.UI_BP_MountHUD_C:ToggleExpandableCallouts", 1)
            UE_COPY_PROPERTY_CUSTOM(Expand, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void ConditionallyShowKeyboardCallouts()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/Nurture/UI_BP_MountHUD.UI_BP_MountHUD_C:ConditionallyShowKeyboardCallouts", 0)
            UE_CALL_FUNCTION()
        }
        void ShowControls()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/Nurture/UI_BP_MountHUD.UI_BP_MountHUD_C:ShowControls", 0)
            UE_CALL_FUNCTION()
        }
        void SetMountCallouts(bool ShowCharge, EMountMovementState MovementState)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/Nurture/UI_BP_MountHUD.UI_BP_MountHUD_C:SetMountCallouts", 2)
            UE_COPY_PROPERTY_CUSTOM(ShowCharge, bool, 0x0)
            UE_COPY_PROPERTY_CUSTOM(MovementState, EMountMovementState, 0x1)
            UE_CALL_FUNCTION()
        }
        void SetPlayerHealth(UObjectStateInfo* MountObject)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/Nurture/UI_BP_MountHUD.UI_BP_MountHUD_C:SetPlayerHealth", 8)
            UE_COPY_PROPERTY_CUSTOM(MountObject, UObjectStateInfo*, 0x0)
            UE_CALL_FUNCTION()
        }
        void ChargeAmountUpdate(float ChargeAmountNormalized, bool bChargeAvailable)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/Nurture/UI_BP_MountHUD.UI_BP_MountHUD_C:ChargeAmountUpdate", 5)
            UE_COPY_PROPERTY_CUSTOM(ChargeAmountNormalized, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bChargeAvailable, bool, 0x4)
            UE_CALL_FUNCTION()
        }
        void Hide()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/Nurture/UI_BP_MountHUD.UI_BP_MountHUD_C:Hide", 0)
            UE_CALL_FUNCTION()
        }
        void Show(UCreature_MountComponent* InMountComponent, bool bShowCharge)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/Nurture/UI_BP_MountHUD.UI_BP_MountHUD_C:Show", 9)
            UE_COPY_PROPERTY_CUSTOM(InMountComponent, UCreature_MountComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bShowCharge, bool, 0x8)
            UE_CALL_FUNCTION()
        }
        void UpdateDebugString()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/Nurture/UI_BP_MountHUD.UI_BP_MountHUD_C:UpdateDebugString", 0)
            UE_CALL_FUNCTION()
        }
        void ChargeRefillDelayUpdate(float ChargeRefillDelayNormalized)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/Nurture/UI_BP_MountHUD.UI_BP_MountHUD_C:ChargeRefillDelayUpdate", 4)
            UE_COPY_PROPERTY_CUSTOM(ChargeRefillDelayNormalized, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void ChangeRequestUpdate(float ChargeRequestNormalized)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/Nurture/UI_BP_MountHUD.UI_BP_MountHUD_C:ChangeRequestUpdate", 4)
            UE_COPY_PROPERTY_CUSTOM(ChargeRequestNormalized, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void HealthAmountUpdate(AActor* Target, float InHealthChange, bool bIndicateHUD)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/Nurture/UI_BP_MountHUD.UI_BP_MountHUD_C:HealthAmountUpdate", 13)
            UE_COPY_PROPERTY_CUSTOM(Target, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InHealthChange, float, 0x8)
            UE_COPY_PROPERTY_CUSTOM(bIndicateHUD, bool, 0xC)
            UE_CALL_FUNCTION()
        }
        void ChargeEnabledUpdate(bool bChargeEnabled)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/Nurture/UI_BP_MountHUD.UI_BP_MountHUD_C:ChargeEnabledUpdate", 1)
            UE_COPY_PROPERTY_CUSTOM(bChargeEnabled, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void MovementStateChanged(UCreature_MountComponent* MountComponent, EMountMovementState PrevMovementState)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/Nurture/UI_BP_MountHUD.UI_BP_MountHUD_C:MovementStateChanged", 9)
            UE_COPY_PROPERTY_CUSTOM(MountComponent, UCreature_MountComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(PrevMovementState, EMountMovementState, 0x8)
            UE_CALL_FUNCTION()
        }
        void BroomSaysShowControls(UObject* Caller)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/Nurture/UI_BP_MountHUD.UI_BP_MountHUD_C:BroomSaysShowControls", 8)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void RefreshButtonCallouts(UObject* Caller)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/Nurture/UI_BP_MountHUD.UI_BP_MountHUD_C:RefreshButtonCallouts", 8)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void ExpandCallouts()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/Nurture/UI_BP_MountHUD.UI_BP_MountHUD_C:ExpandCallouts", 0)
            UE_CALL_FUNCTION()
        }
        void CollapseCallouts()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/Nurture/UI_BP_MountHUD.UI_BP_MountHUD_C:CollapseCallouts", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_UI_BP_MountHUD(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/Nurture/UI_BP_MountHUD.UI_BP_MountHUD_C:ExecuteUbergraph_UI_BP_MountHUD", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
