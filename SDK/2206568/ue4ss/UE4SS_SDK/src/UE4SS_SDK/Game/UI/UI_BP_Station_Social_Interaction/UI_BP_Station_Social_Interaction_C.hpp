#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/EInputEvent.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Phoenix/Screen.hpp>
#include <UE4SS_SDK/Script/Phoenix/StationQueryData.hpp>
#include <UE4SS_SDK/Script/SlateCore/Geometry.hpp>
#include <UE4SS_SDK/Script/SlateCore/PointerEvent.hpp>
#include <UE4SS_SDK/Script/UMG/EventReply.hpp>
#include <UE4SS_SDK/Script/UMGFocus/EUMGInputAction.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class AStation;
    class UBTTask_AvaAITree;
    class UObject;
    class UStationComponent;
    class UUI_BP_BasicToolTipPopout_C;
    class UUI_BP_StationInteractButton_C;
    class UVerticalBox;

    // Super Size: 0x370
    // Size: 0x430 (unaligned: 0x42D, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_BP_Station_Social_Interaction_C : public WSDK::UScreen
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x370
        UVerticalBox* OptionBox{}; // 0x378
        UStationComponent* StationComponent{}; // 0x380
        TArray<FStationQueryData> Actions{}; // 0x388
        AStation* CurrentStation{}; // 0x398
        bool EnteredStation{}; // 0x3A0
        uint8 padding_1[0x7]{}; // 0x3A1
        UUI_BP_BasicToolTipPopout_C* Popout{}; // 0x3A8
        TMap<FName, int32> ActionMap{}; // 0x3B0
        UBTTask_AvaAITree* AITree{}; // 0x400
        TArray<UUI_BP_StationInteractButton_C*> OptionArray{}; // 0x408
        int32 currentOptionIndex{}; // 0x418
        uint8 padding_2[0x4]{}; // 0x41C
        UUI_BP_StationInteractButton_C* currentOptionButton{}; // 0x420
        int32 maxOptions{}; // 0x428
        bool ButtonPressedHere{}; // 0x42C

        // Functions.
        bool BlueprintOnUMGInputAction(EUMGInputAction InputAction, TEnumAsByte<EInputEvent> InputEvent)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/UI_BP_Station_Social_Interaction.UI_BP_Station_Social_Interaction_C:BlueprintOnUMGInputAction", 3)
            UE_COPY_PROPERTY_CUSTOM(InputAction, EUMGInputAction, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InputEvent, TEnumAsByte<EInputEvent>, 0x1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x2)
        }
        FEventReply OnMouseButtonDown(FGeometry MyGeometry, FPointerEvent& MouseEvent)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/UI_BP_Station_Social_Interaction.UI_BP_Station_Social_Interaction_C:OnMouseButtonDown", 352)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(MouseEvent, FPointerEvent, 0x38)
            UE_RETURN_PROPERTY_CUSTOM(FEventReply, 0xA8)
        }
        void PreviousOption()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/UI_BP_Station_Social_Interaction.UI_BP_Station_Social_Interaction_C:PreviousOption", 0)
            UE_CALL_FUNCTION()
        }
        void NextOption()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/UI_BP_Station_Social_Interaction.UI_BP_Station_Social_Interaction_C:NextOption", 0)
            UE_CALL_FUNCTION()
        }
        void OnButtonHovered(UUI_BP_StationInteractButton_C* Button)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/UI_BP_Station_Social_Interaction.UI_BP_Station_Social_Interaction_C:OnButtonHovered", 8)
            UE_COPY_PROPERTY_CUSTOM(Button, UUI_BP_StationInteractButton_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void Camera(bool Enabled)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/UI_BP_Station_Social_Interaction.UI_BP_Station_Social_Interaction_C:Camera", 1)
            UE_COPY_PROPERTY_CUSTOM(Enabled, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void CleanupandLeaveStation()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/UI_BP_Station_Social_Interaction.UI_BP_Station_Social_Interaction_C:CleanupandLeaveStation", 0)
            UE_CALL_FUNCTION()
        }
        void SelectedButton(UUI_BP_StationInteractButton_C* Button)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/UI_BP_Station_Social_Interaction.UI_BP_Station_Social_Interaction_C:SelectedButton", 8)
            UE_COPY_PROPERTY_CUSTOM(Button, UUI_BP_StationInteractButton_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void GetStationOptions(TArray<FStationQueryData>& Actions)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/UI_BP_Station_Social_Interaction.UI_BP_Station_Social_Interaction_C:GetStationOptions", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Actions, TArray<FStationQueryData>, 0x0)
        }
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/UI_BP_Station_Social_Interaction.UI_BP_Station_Social_Interaction_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void Destruct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/UI_BP_Station_Social_Interaction.UI_BP_Station_Social_Interaction_C:Destruct", 0)
            UE_CALL_FUNCTION()
        }
        void ClassLoaded()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/UI_BP_Station_Social_Interaction.UI_BP_Station_Social_Interaction_C:ClassLoaded", 0)
            UE_CALL_FUNCTION()
        }
        void StationStoryEnded(UObject* Caller)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/UI_BP_Station_Social_Interaction.UI_BP_Station_Social_Interaction_C:StationStoryEnded", 8)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void CloseStationInteraction(UObject* Caller)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/UI_BP_Station_Social_Interaction.UI_BP_Station_Social_Interaction_C:CloseStationInteraction", 8)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_UI_BP_Station_Social_Interaction(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/UI_BP_Station_Social_Interaction.UI_BP_Station_Social_Interaction_C:ExecuteUbergraph_UI_BP_Station_Social_Interaction", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
