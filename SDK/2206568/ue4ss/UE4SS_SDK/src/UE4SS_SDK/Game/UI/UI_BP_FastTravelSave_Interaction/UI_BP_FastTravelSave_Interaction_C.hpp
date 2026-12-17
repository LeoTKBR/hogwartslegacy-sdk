#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/EInputEvent.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Phoenix/Screen.hpp>
#include <UE4SS_SDK/Script/Phoenix/StationQueryData.hpp>
#include <UE4SS_SDK/Script/UMGFocus/EUMGInputAction.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class ASceneRigActor;
    class UBTTask_AvaAITree;
    class UButton;
    class UObject;
    class UStationComponent;
    class UUI_BP_BasicToolTipPopout_C;
    class UUI_BP_FastTravelInteraction_Item_C;
    class UUI_BP_LegendItem_C;
    class UWidgetAnimation;

    // Super Size: 0x370
    // Size: 0x460 (unaligned: 0x460, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_BP_FastTravelSave_Interaction_C : public WSDK::UScreen
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x370
        UWidgetAnimation* showFastTravelMenu{}; // 0x378
        UUI_BP_FastTravelInteraction_Item_C* backItem{}; // 0x380
        UButton* ClickableBackButton{}; // 0x388
        UUI_BP_FastTravelInteraction_Item_C* companionItem{}; // 0x390
        UUI_BP_LegendItem_C* Legend{}; // 0x398
        UUI_BP_FastTravelInteraction_Item_C* waitItem{}; // 0x3A0
        UStationComponent* StationComponent{}; // 0x3A8
        TArray<FStationQueryData> Actions{}; // 0x3B0
        bool EnteredStation{}; // 0x3C0
        uint8 padding_1[0x7]{}; // 0x3C1
        UUI_BP_BasicToolTipPopout_C* Popout{}; // 0x3C8
        TMap<FName, int32> ActionMap{}; // 0x3D0
        bool OnlyLeave{}; // 0x420
        uint8 padding_2[0x7]{}; // 0x421
        UBTTask_AvaAITree* AITree{}; // 0x428
        TArray<UUI_BP_FastTravelInteraction_Item_C*> OptionArray{}; // 0x430
        int32 currentOptionIndex{}; // 0x440
        uint8 padding_3[0x4]{}; // 0x444
        UUI_BP_FastTravelInteraction_Item_C* currentOptionButton{}; // 0x448
        int32 maxOptions{}; // 0x450
        bool ButtonPressedHere{}; // 0x454
        bool WaitingTutorialActive{}; // 0x455
        uint8 padding_4[0x2]{}; // 0x456
        ASceneRigActor* WaitSceneRigActor{}; // 0x458

        // Functions.
        void RefreshShouldShowCursor()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/UI_BP_FastTravelSave_Interaction.UI_BP_FastTravelSave_Interaction_C:RefreshShouldShowCursor", 0)
            UE_CALL_FUNCTION()
        }
        void UpdateEnabledOptions()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/UI_BP_FastTravelSave_Interaction.UI_BP_FastTravelSave_Interaction_C:UpdateEnabledOptions", 0)
            UE_CALL_FUNCTION()
        }
        void SetWaitEnable(bool WaitEnabled)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/UI_BP_FastTravelSave_Interaction.UI_BP_FastTravelSave_Interaction_C:SetWaitEnable", 1)
            UE_COPY_PROPERTY_CUSTOM(WaitEnabled, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void AnyOptionsEnabled(bool& OptionsAvailable)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/UI_BP_FastTravelSave_Interaction.UI_BP_FastTravelSave_Interaction_C:AnyOptionsEnabled", 1)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OptionsAvailable, bool, 0x0)
        }
        void GetFirstEnabledOption(int32& NumberAvailable)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/UI_BP_FastTravelSave_Interaction.UI_BP_FastTravelSave_Interaction_C:Get First Enabled Option", 4)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(NumberAvailable, int32, 0x0)
        }
        void GetNumberOfEnabledButtons(int32& NumberAvailable)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/UI_BP_FastTravelSave_Interaction.UI_BP_FastTravelSave_Interaction_C:GetNumberOfEnabledButtons", 4)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(NumberAvailable, int32, 0x0)
        }
        void MoveToPreviousAvailableOption()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/UI_BP_FastTravelSave_Interaction.UI_BP_FastTravelSave_Interaction_C:MoveToPreviousAvailableOption", 0)
            UE_CALL_FUNCTION()
        }
        void MoveToNextAvailableOption()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/UI_BP_FastTravelSave_Interaction.UI_BP_FastTravelSave_Interaction_C:MoveToNextAvailableOption", 0)
            UE_CALL_FUNCTION()
        }
        void SelectedOption(UUI_BP_FastTravelInteraction_Item_C* FastTravelButton)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/UI_BP_FastTravelSave_Interaction.UI_BP_FastTravelSave_Interaction_C:SelectedOption", 8)
            UE_COPY_PROPERTY_CUSTOM(FastTravelButton, UUI_BP_FastTravelInteraction_Item_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetButtonBindings()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/UI_BP_FastTravelSave_Interaction.UI_BP_FastTravelSave_Interaction_C:SetButtonBindings", 0)
            UE_CALL_FUNCTION()
        }
        bool BlueprintOnUMGInputAction(EUMGInputAction InputAction, TEnumAsByte<EInputEvent> InputEvent)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/UI_BP_FastTravelSave_Interaction.UI_BP_FastTravelSave_Interaction_C:BlueprintOnUMGInputAction", 3)
            UE_COPY_PROPERTY_CUSTOM(InputAction, EUMGInputAction, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InputEvent, TEnumAsByte<EInputEvent>, 0x1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x2)
        }
        void PreviousOption()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/UI_BP_FastTravelSave_Interaction.UI_BP_FastTravelSave_Interaction_C:PreviousOption", 0)
            UE_CALL_FUNCTION()
        }
        void NextOption()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/UI_BP_FastTravelSave_Interaction.UI_BP_FastTravelSave_Interaction_C:NextOption", 0)
            UE_CALL_FUNCTION()
        }
        void OnButtonHovered(UUI_BP_FastTravelInteraction_Item_C* Button)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/UI_BP_FastTravelSave_Interaction.UI_BP_FastTravelSave_Interaction_C:OnButtonHovered", 8)
            UE_COPY_PROPERTY_CUSTOM(Button, UUI_BP_FastTravelInteraction_Item_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void Camera(bool Enabled)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/UI_BP_FastTravelSave_Interaction.UI_BP_FastTravelSave_Interaction_C:Camera", 1)
            UE_COPY_PROPERTY_CUSTOM(Enabled, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void CleanupandLeaveStation()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/UI_BP_FastTravelSave_Interaction.UI_BP_FastTravelSave_Interaction_C:CleanupandLeaveStation", 0)
            UE_CALL_FUNCTION()
        }
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/UI_BP_FastTravelSave_Interaction.UI_BP_FastTravelSave_Interaction_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void Destruct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/UI_BP_FastTravelSave_Interaction.UI_BP_FastTravelSave_Interaction_C:Destruct", 0)
            UE_CALL_FUNCTION()
        }
        void ClassLoaded()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/UI_BP_FastTravelSave_Interaction.UI_BP_FastTravelSave_Interaction_C:ClassLoaded", 0)
            UE_CALL_FUNCTION()
        }
        void StationStoryEnded(UObject* Caller)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/UI_BP_FastTravelSave_Interaction.UI_BP_FastTravelSave_Interaction_C:StationStoryEnded", 8)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void CloseStationInteraction(UObject* Caller)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/UI_BP_FastTravelSave_Interaction.UI_BP_FastTravelSave_Interaction_C:CloseStationInteraction", 8)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void TriggerHint(FString& HintKey)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/UI_BP_FastTravelSave_Interaction.UI_BP_FastTravelSave_Interaction_C:TriggerHint", 16)
            UE_COPY_PROPERTY_CUSTOM(HintKey, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void ClearHint()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/UI_BP_FastTravelSave_Interaction.UI_BP_FastTravelSave_Interaction_C:ClearHint", 0)
            UE_CALL_FUNCTION()
        }
        void RefreshButtonCallouts(UObject* Caller)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/UI_BP_FastTravelSave_Interaction.UI_BP_FastTravelSave_Interaction_C:RefreshButtonCallouts", 8)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnButtonHovered(UUI_BP_FastTravelInteraction_Item_C* Button)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/UI_BP_FastTravelSave_Interaction.UI_BP_FastTravelSave_Interaction_C:On Button Hovered", 8)
            UE_COPY_PROPERTY_CUSTOM(Button, UUI_BP_FastTravelInteraction_Item_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnButtonClicked(UUI_BP_FastTravelInteraction_Item_C* Button)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/UI_BP_FastTravelSave_Interaction.UI_BP_FastTravelSave_Interaction_C:On Button Clicked", 8)
            UE_COPY_PROPERTY_CUSTOM(Button, UUI_BP_FastTravelInteraction_Item_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_FastTravelSave_Interaction_ClickableBackButton_K2Node_ComponentBoundEvent_0_OnButtonClickedEvent__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/UI_BP_FastTravelSave_Interaction.UI_BP_FastTravelSave_Interaction_C:BndEvt__UI_BP_FastTravelSave_Interaction_ClickableBackButton_K2Node_ComponentBoundEvent_0_OnButtonClickedEvent__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_UI_BP_FastTravelSave_Interaction(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/UI_BP_FastTravelSave_Interaction.UI_BP_FastTravelSave_Interaction_C:ExecuteUbergraph_UI_BP_FastTravelSave_Interaction", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
