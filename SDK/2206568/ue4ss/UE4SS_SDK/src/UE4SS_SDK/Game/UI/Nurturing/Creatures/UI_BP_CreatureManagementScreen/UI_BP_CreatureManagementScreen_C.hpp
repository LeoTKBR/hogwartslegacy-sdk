#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/EInputEvent.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Hermes/HermesBPDelegateHandle.hpp>
#include <UE4SS_SDK/Script/Phoenix/CreatureState.hpp>
#include <UE4SS_SDK/Script/Phoenix/InventoryResult.hpp>
#include <UE4SS_SDK/Script/Phoenix/Screen.hpp>
#include <UE4SS_SDK/Script/UMG/EventReply.hpp>
#include <UE4SS_SDK/Script/UMGFocus/EUMGInputAction.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/SoftObjectPtr.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class AActor;
    class UBorder;
    class UCanvasPanel;
    class UCreatureState;
    class UIconButtonWidget;
    class UImage;
    class UObject;
    class UOverlay;
    class UPhoenixImage;
    class UPhoenixTextBlock;
    class UScaleBox;
    class UUI_BP_CreatureAddToNurtureSpaceTooltip_C;
    class UUI_BP_CreatureButton_C;
    class UUI_BP_CreatureInNurtureSpaceTooltip_C;
    class UUI_BP_CreatureManagement_DetailsPanel_C;
    class UUI_BP_InventoryIconButton_C;
    class UUI_BP_ItemScrollBox_C;
    class UUI_BP_Legend_Horizontal_Screen_C;
    class UUniformGridPanel;
    class UWidgetAnimation;

    // Super Size: 0x370
    // Size: 0x4F8 (unaligned: 0x4F1, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_BP_CreatureManagementScreen_C : public WSDK::UScreen
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x370
        UWidgetAnimation* showDetailsPanel{}; // 0x378
        UWidgetAnimation* SNC_02_FadeOut{}; // 0x380
        UWidgetAnimation* BeastManagement_IN{}; // 0x388
        UWidgetAnimation* ShowErrorMessage{}; // 0x390
        UPhoenixTextBlock* activeBeastsCurrent{}; // 0x398
        UPhoenixTextBlock* ActiveBeastsLabel{}; // 0x3A0
        UPhoenixTextBlock* activeBeastsMax{}; // 0x3A8
        UBorder* beastManagementBorder{}; // 0x3B0
        UScaleBox* breedingScaleBox{}; // 0x3B8
        UOverlay* BreedingWarningBox{}; // 0x3C0
        UUI_BP_CreatureManagement_DetailsPanel_C* detailsPanel{}; // 0x3C8
        UPhoenixTextBlock* ErrorMessageText{}; // 0x3D0
        UImage* Icon{}; // 0x3D8
        UUI_BP_ItemScrollBox_C* inventoryScroll{}; // 0x3E0
        UPhoenixTextBlock* NoCreaturesMessage{}; // 0x3E8
        UCanvasPanel* NoCreaturesPanel{}; // 0x3F0
        UUI_BP_Legend_Horizontal_Screen_C* ScreenLegend{}; // 0x3F8
        UPhoenixImage* scrim{}; // 0x400
        UPhoenixTextBlock* speciesCurrent{}; // 0x408
        UPhoenixTextBlock* SpeciesLabel{}; // 0x410
        UPhoenixTextBlock* speciesMax{}; // 0x418
        UPhoenixTextBlock* StationTitle{}; // 0x420
        UUniformGridPanel* vivariumGrid{}; // 0x428
        UUI_BP_CreatureInNurtureSpaceTooltip_C* StatusWidgetTooltip{}; // 0x430
        FName NurturingSpaceID{}; // 0x438
        UUI_BP_CreatureButton_C* HoveredCreatureButton{}; // 0x440
        UUI_BP_InventoryIconButton_C* HoveredInventoryButton{}; // 0x448
        UUI_BP_CreatureAddToNurtureSpaceTooltip_C* AddCreatureTooltip{}; // 0x450
        bool IsScreenExitingToFollowScreen{}; // 0x458
        uint8 padding_1[0x7]{}; // 0x459
        AActor* CreatureToFollow{}; // 0x460
        int32 CurrentNumInventoryCreatures{}; // 0x468
        int32 CurrentNumNurturingSpaceCreatures{}; // 0x46C
        bool CanReleaseToNurturingSpace{}; // 0x470
        bool SaveReleasedCreatureUIDInstead{}; // 0x471
        uint8 padding_2[0x6]{}; // 0x472
        FString ReleasedCreatureUIDIdentifier{}; // 0x478
        UUI_BP_CreatureButton_C* currentVivariumButton{}; // 0x488
        bool canSelectCreature{}; // 0x490
        uint8 padding_3[0x7]{}; // 0x491
        TArray<UUI_BP_CreatureButton_C*> VivariumCreatureButtons{}; // 0x498
        TArray<UCreatureState*> CurrentVivariumCreatures{}; // 0x4A8
        int32 LastReleasedCreatureID{}; // 0x4B8
        uint8 padding_4[0x4]{}; // 0x4BC
        TArray<FName> RequiredTypesToRelease{}; // 0x4C0
        TArray<int32> AlreadySelectedCreatureUIDs{}; // 0x4D0
        TArray<FHermesBPDelegateHandle> HermesHandles{}; // 0x4E0
        bool IsHiddenFromViewport{}; // 0x4F0

        // Functions.
        void AdjustForViewportWidth()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Nurturing/Creatures/UI_BP_CreatureManagementScreen.UI_BP_CreatureManagementScreen_C:AdjustForViewportWidth", 0)
            UE_CALL_FUNCTION()
        }
        TArray<FString> GatherMenuReaderStrings(int32 DepthLevel)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Nurturing/Creatures/UI_BP_CreatureManagementScreen.UI_BP_CreatureManagementScreen_C:GatherMenuReaderStrings", 24)
            UE_COPY_PROPERTY_CUSTOM(DepthLevel, int32, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<FString>, 0x8)
        }
        void ClearNewStatus(FName CreatureID, FName Variation, UUI_BP_InventoryIconButton_C* Button)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Nurturing/Creatures/UI_BP_CreatureManagementScreen.UI_BP_CreatureManagementScreen_C:ClearNewStatus", 24)
            UE_COPY_PROPERTY_CUSTOM(CreatureID, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Variation, FName, 0x8)
            UE_COPY_PROPERTY_CUSTOM(Button, UUI_BP_InventoryIconButton_C*, 0x10)
            UE_CALL_FUNCTION()
        }
        void IsNewCreature(FName CreatureID, FName Variation, bool& IsNew)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Nurturing/Creatures/UI_BP_CreatureManagementScreen.UI_BP_CreatureManagementScreen_C:IsNewCreature", 17)
            UE_COPY_PROPERTY_CUSTOM(CreatureID, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Variation, FName, 0x8)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(IsNew, bool, 0x10)
        }
        void GetNurtureSpaceCreaturesToDisplay(TArray<UCreatureState*>& CreatureStates, TMap<FName, int32>& CreatureSpecies)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Nurturing/Creatures/UI_BP_CreatureManagementScreen.UI_BP_CreatureManagementScreen_C:GetNurtureSpaceCreaturesToDisplay", 96)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(CreatureStates, TArray<UCreatureState*>, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(CreatureSpecies, UE_WITH_OUTER(TMap, FName, int32), 0x10)
        }
        void FilterOutSNC_02SelectedCreatures(TArray<FInventoryResult>& InventoryResultsArray, TArray<FInventoryResult>& FilteredArray)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Nurturing/Creatures/UI_BP_CreatureManagementScreen.UI_BP_CreatureManagementScreen_C:FilterOutSNC_02SelectedCreatures", 32)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InventoryResultsArray, TArray<FInventoryResult>, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(FilteredArray, TArray<FInventoryResult>, 0x10)
        }
        void SaveSNC_02ReleasedCreature(UCreatureState* CreatureState)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Nurturing/Creatures/UI_BP_CreatureManagementScreen.UI_BP_CreatureManagementScreen_C:SaveSNC_02ReleasedCreature", 8)
            UE_COPY_PROPERTY_CUSTOM(CreatureState, UCreatureState*, 0x0)
            UE_CALL_FUNCTION()
        }
        void UpdateCreatureTooltipDescription(UCreatureState* HoveredCreatureState, FString& CreatureDescription)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Nurturing/Creatures/UI_BP_CreatureManagementScreen.UI_BP_CreatureManagementScreen_C:UpdateCreatureTooltipDescription", 24)
            UE_COPY_PROPERTY_CUSTOM(HoveredCreatureState, UCreatureState*, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(CreatureDescription, FString, 0x8)
        }
        void UpdateInventoryButtonEnabled(UUI_BP_InventoryIconButton_C* IconButton)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Nurturing/Creatures/UI_BP_CreatureManagementScreen.UI_BP_CreatureManagementScreen_C:UpdateInventoryButtonEnabled", 8)
            UE_COPY_PROPERTY_CUSTOM(IconButton, UUI_BP_InventoryIconButton_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void UpdateCreatureInInventoryTooltip()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Nurturing/Creatures/UI_BP_CreatureManagementScreen.UI_BP_CreatureManagementScreen_C:UpdateCreatureInInventoryTooltip", 0)
            UE_CALL_FUNCTION()
        }
        bool BlueprintOnUMGInputAction(EUMGInputAction InputAction, TEnumAsByte<EInputEvent> InputEvent)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Nurturing/Creatures/UI_BP_CreatureManagementScreen.UI_BP_CreatureManagementScreen_C:BlueprintOnUMGInputAction", 3)
            UE_COPY_PROPERTY_CUSTOM(InputAction, EUMGInputAction, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InputEvent, TEnumAsByte<EInputEvent>, 0x1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x2)
        }
        void PlayScreenIntro(bool FromSubScreen)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Nurturing/Creatures/UI_BP_CreatureManagementScreen.UI_BP_CreatureManagementScreen_C:PlayScreenIntro", 1)
            UE_COPY_PROPERTY_CUSTOM(FromSubScreen, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void ViewCreatureDetails(UUI_BP_CreatureButton_C* CreatureButton)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Nurturing/Creatures/UI_BP_CreatureManagementScreen.UI_BP_CreatureManagementScreen_C:ViewCreatureDetails", 8)
            UE_COPY_PROPERTY_CUSTOM(CreatureButton, UUI_BP_CreatureButton_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void ReturnCreatureToInventory(UUI_BP_CreatureButton_C* ButtonPressed, FEventReply& ReturnValue)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Nurturing/Creatures/UI_BP_CreatureManagementScreen.UI_BP_CreatureManagementScreen_C:ReturnCreatureToInventory", 192)
            UE_COPY_PROPERTY_CUSTOM(ButtonPressed, UUI_BP_CreatureButton_C*, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ReturnValue, FEventReply, 0x8)
        }
        void AddCreatureToNurtureSpace(UCreatureState* CreatureState)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Nurturing/Creatures/UI_BP_CreatureManagementScreen.UI_BP_CreatureManagementScreen_C:AddCreatureToNurtureSpace", 8)
            UE_COPY_PROPERTY_CUSTOM(CreatureState, UCreatureState*, 0x0)
            UE_CALL_FUNCTION()
        }
        void TriggerExitScreen(bool ToFollowScreen)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Nurturing/Creatures/UI_BP_CreatureManagementScreen.UI_BP_CreatureManagementScreen_C:TriggerExitScreen", 1)
            UE_COPY_PROPERTY_CUSTOM(ToFollowScreen, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void UpdateCreatureinNurtureSpaceTooltip(UCreatureState* CreatureState)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Nurturing/Creatures/UI_BP_CreatureManagementScreen.UI_BP_CreatureManagementScreen_C:Update Creature in Nurture Space Tooltip", 8)
            UE_COPY_PROPERTY_CUSTOM(CreatureState, UCreatureState*, 0x0)
            UE_CALL_FUNCTION()
        }
        void DisplayErrorMessage(FString& Message)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Nurturing/Creatures/UI_BP_CreatureManagementScreen.UI_BP_CreatureManagementScreen_C:DisplayErrorMessage", 16)
            UE_COPY_PROPERTY_CUSTOM(Message, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void InitCreatureButton(UUI_BP_CreatureButton_C* ButtonWidget, UCreatureState* CreatureState, TSoftObjectPtr<UCreatureState> MotherStateIfUnborn)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Nurturing/Creatures/UI_BP_CreatureManagementScreen.UI_BP_CreatureManagementScreen_C:InitCreatureButton", 56)
            UE_COPY_PROPERTY_CUSTOM(ButtonWidget, UUI_BP_CreatureButton_C*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(CreatureState, UCreatureState*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(MotherStateIfUnborn, TSoftObjectPtr<UCreatureState>, 0x10)
            UE_CALL_FUNCTION()
        }
        void PopulateCreatureList(TArray<UCreatureState*>& CreatureStates, int32 MaxNumCreatures, int32 MaxNumSpecies, TMap<FName, int32> CreatureSpecies, bool PlayAddAnimation)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Nurturing/Creatures/UI_BP_CreatureManagementScreen.UI_BP_CreatureManagementScreen_C:PopulateCreatureList", 105)
            UE_COPY_PROPERTY_CUSTOM(MaxNumCreatures, int32, 0x10)
            UE_COPY_PROPERTY_CUSTOM(MaxNumSpecies, int32, 0x14)
            UE_COPY_PROPERTY_CUSTOM(CreatureSpecies, TMap<FName, int32>, 0x18)
            UE_COPY_PROPERTY_CUSTOM(PlayAddAnimation, bool, 0x68)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(CreatureStates, TArray<UCreatureState*>, 0x0)
        }
        void InitForNurturingSpace(bool PlayAddAnimation)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Nurturing/Creatures/UI_BP_CreatureManagementScreen.UI_BP_CreatureManagementScreen_C:InitForNurturingSpace", 1)
            UE_COPY_PROPERTY_CUSTOM(PlayAddAnimation, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void Finished_E8409943489DCF8C0282D6A9FFD4BE36()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Nurturing/Creatures/UI_BP_CreatureManagementScreen.UI_BP_CreatureManagementScreen_C:Finished_E8409943489DCF8C0282D6A9FFD4BE36", 0)
            UE_CALL_FUNCTION()
        }
        void PreConstruct(bool IsDesignTime)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Nurturing/Creatures/UI_BP_CreatureManagementScreen.UI_BP_CreatureManagementScreen_C:PreConstruct", 1)
            UE_COPY_PROPERTY_CUSTOM(IsDesignTime, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Nurturing/Creatures/UI_BP_CreatureManagementScreen.UI_BP_CreatureManagementScreen_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void Destruct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Nurturing/Creatures/UI_BP_CreatureManagementScreen.UI_BP_CreatureManagementScreen_C:Destruct", 0)
            UE_CALL_FUNCTION()
        }
        void OnCreatureHovered(UUI_BP_CreatureButton_C* CreatureButton)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Nurturing/Creatures/UI_BP_CreatureManagementScreen.UI_BP_CreatureManagementScreen_C:OnCreatureHovered", 8)
            UE_COPY_PROPERTY_CUSTOM(CreatureButton, UUI_BP_CreatureButton_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnCreatureUnhovered(UUI_BP_CreatureButton_C* CreatureButton)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Nurturing/Creatures/UI_BP_CreatureManagementScreen.UI_BP_CreatureManagementScreen_C:OnCreatureUnhovered", 8)
            UE_COPY_PROPERTY_CUSTOM(CreatureButton, UUI_BP_CreatureButton_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnInventoryButtonHovered(UIconButtonWidget* IconButton)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Nurturing/Creatures/UI_BP_CreatureManagementScreen.UI_BP_CreatureManagementScreen_C:OnInventoryButtonHovered", 8)
            UE_COPY_PROPERTY_CUSTOM(IconButton, UIconButtonWidget*, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnInventoryButtonUnhovered(UIconButtonWidget* IconButton)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Nurturing/Creatures/UI_BP_CreatureManagementScreen.UI_BP_CreatureManagementScreen_C:OnInventoryButtonUnhovered", 8)
            UE_COPY_PROPERTY_CUSTOM(IconButton, UIconButtonWidget*, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnCreatureClicked(UUI_BP_CreatureButton_C* CreatureButton)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Nurturing/Creatures/UI_BP_CreatureManagementScreen.UI_BP_CreatureManagementScreen_C:OnCreatureClicked", 8)
            UE_COPY_PROPERTY_CUSTOM(CreatureButton, UUI_BP_CreatureButton_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnCreatureChanged()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Nurturing/Creatures/UI_BP_CreatureManagementScreen.UI_BP_CreatureManagementScreen_C:OnCreatureChanged", 0)
            UE_CALL_FUNCTION()
        }
        void OnInventoryButtonClicked(UIconButtonWidget* IconButton)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Nurturing/Creatures/UI_BP_CreatureManagementScreen.UI_BP_CreatureManagementScreen_C:OnInventoryButtonClicked", 8)
            UE_COPY_PROPERTY_CUSTOM(IconButton, UIconButtonWidget*, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnIntroStarted(int32 IntroType, float IntroDuration)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Nurturing/Creatures/UI_BP_CreatureManagementScreen.UI_BP_CreatureManagementScreen_C:OnIntroStarted", 8)
            UE_COPY_PROPERTY_CUSTOM(IntroType, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(IntroDuration, float, 0x4)
            UE_CALL_FUNCTION()
        }
        void OnOutroStarted(int32 OutroType, float OutroDuration)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Nurturing/Creatures/UI_BP_CreatureManagementScreen.UI_BP_CreatureManagementScreen_C:OnOutroStarted", 8)
            UE_COPY_PROPERTY_CUSTOM(OutroType, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(OutroDuration, float, 0x4)
            UE_CALL_FUNCTION()
        }
        void OnOutroEnded(int32 OutroType)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Nurturing/Creatures/UI_BP_CreatureManagementScreen.UI_BP_CreatureManagementScreen_C:OnOutroEnded", 4)
            UE_COPY_PROPERTY_CUSTOM(OutroType, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnCreatureSummoned()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Nurturing/Creatures/UI_BP_CreatureManagementScreen.UI_BP_CreatureManagementScreen_C:OnCreatureSummoned", 0)
            UE_CALL_FUNCTION()
        }
        void SNC_02_BeastReleaseStarted(UObject* Caller, FString& String)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Nurturing/Creatures/UI_BP_CreatureManagementScreen.UI_BP_CreatureManagementScreen_C:SNC_02_BeastReleaseStarted", 24)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(String, FString, 0x8)
            UE_CALL_FUNCTION()
        }
        void OnIntroEnded(int32 IntroType)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Nurturing/Creatures/UI_BP_CreatureManagementScreen.UI_BP_CreatureManagementScreen_C:OnIntroEnded", 4)
            UE_COPY_PROPERTY_CUSTOM(IntroType, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_CreatureManagementScreen_inventoryScroll_K2Node_ComponentBoundEvent_0_OnButtonClicked__DelegateSignature(UIconButtonWidget* Button)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Nurturing/Creatures/UI_BP_CreatureManagementScreen.UI_BP_CreatureManagementScreen_C:BndEvt__UI_BP_CreatureManagementScreen_inventoryScroll_K2Node_ComponentBoundEvent_0_OnButtonClicked__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(Button, UIconButtonWidget*, 0x0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_CreatureManagementScreen_inventoryScroll_K2Node_ComponentBoundEvent_1_OnButtonHovered__DelegateSignature(UIconButtonWidget* Button)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Nurturing/Creatures/UI_BP_CreatureManagementScreen.UI_BP_CreatureManagementScreen_C:BndEvt__UI_BP_CreatureManagementScreen_inventoryScroll_K2Node_ComponentBoundEvent_1_OnButtonHovered__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(Button, UIconButtonWidget*, 0x0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_CreatureManagementScreen_inventoryScroll_K2Node_ComponentBoundEvent_2_OnButtonUnhovered__DelegateSignature(UIconButtonWidget* Button)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Nurturing/Creatures/UI_BP_CreatureManagementScreen.UI_BP_CreatureManagementScreen_C:BndEvt__UI_BP_CreatureManagementScreen_inventoryScroll_K2Node_ComponentBoundEvent_2_OnButtonUnhovered__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(Button, UIconButtonWidget*, 0x0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_UI_BP_CreatureManagementScreen(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Nurturing/Creatures/UI_BP_CreatureManagementScreen.UI_BP_CreatureManagementScreen_C:ExecuteUbergraph_UI_BP_CreatureManagementScreen", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
