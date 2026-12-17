#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Phoenix/LegendItemData.hpp>
#include <UE4SS_SDK/Script/Phoenix/PhoenixUserWidget.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class UCreatureState;
    class UHorizontalBox;
    class UImage;
    class ULegendItem;
    class UOverlay;
    class UPhoenixTextBlock;
    class UUI_BP_CreatureStatusSummary_C;
    class UUI_BP_FG_DetailsPanelBack_C;
    class UUI_BP_Legend_Horizontal_Tooltip_C;

    // Super Size: 0x328
    // Size: 0x3C8 (unaligned: 0x3C3, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_BP_CreatureManagement_DetailsPanel_C : public WSDK::UPhoenixUserWidget
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x328
        UImage* CreatureAlbinoIcon{}; // 0x330
        UImage* CreatureGenderIcon{}; // 0x338
        UPhoenixTextBlock* descriptionText{}; // 0x340
        UOverlay* detailsLegend{}; // 0x348
        UUI_BP_Legend_Horizontal_Tooltip_C* detailsLegendBar{}; // 0x350
        UPhoenixTextBlock* detailsTitle{}; // 0x358
        UHorizontalBox* ErrorText{}; // 0x360
        UPhoenixTextBlock* ErrorTextMain{}; // 0x368
        UImage* Image_4{}; // 0x370
        UImage* meterDivider{}; // 0x378
        UUI_BP_FG_DetailsPanelBack_C* panelBack{}; // 0x380
        UUI_BP_CreatureStatusSummary_C* StatusSummary{}; // 0x388
        FMulticastScriptDelegate OnGetUpgradeStats{}; // 0x390
        ULegendItem* LegendGearUpgrade{}; // 0x3A0
        ULegendItem* LegendGearApplyTrait{}; // 0x3A8
        FMulticastScriptDelegate ApplyUpgradeOnSelected{}; // 0x3B0
        bool hasLegend{}; // 0x3C0
        bool IsMale{}; // 0x3C1
        bool IsAlbino{}; // 0x3C2

        // Functions.
        TArray<FString> GatherMenuReaderStrings(int32 DepthLevel)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Nurturing/Creatures/UI_BP_CreatureManagement_DetailsPanel.UI_BP_CreatureManagement_DetailsPanel_C:GatherMenuReaderStrings", 24)
            UE_COPY_PROPERTY_CUSTOM(DepthLevel, int32, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<FString>, 0x8)
        }
        void UpdateBreedTooltip(UCreatureState* CreatureState)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Nurturing/Creatures/UI_BP_CreatureManagement_DetailsPanel.UI_BP_CreatureManagement_DetailsPanel_C:UpdateBreedTooltip", 8)
            UE_COPY_PROPERTY_CUSTOM(CreatureState, UCreatureState*, 0x0)
            UE_CALL_FUNCTION()
        }
        void UpdateSpeciesTooltip(FName SpeciesName, TArray<FLegendItemData>& TooltipLegendArray)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Nurturing/Creatures/UI_BP_CreatureManagement_DetailsPanel.UI_BP_CreatureManagement_DetailsPanel_C:UpdateSpeciesTooltip", 24)
            UE_COPY_PROPERTY_CUSTOM(SpeciesName, FName, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(TooltipLegendArray, TArray<FLegendItemData>, 0x8)
        }
        void UpdateTooltip(UCreatureState* CreatureState, FName NurturingSpaceID)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Nurturing/Creatures/UI_BP_CreatureManagement_DetailsPanel.UI_BP_CreatureManagement_DetailsPanel_C:Update Tooltip", 16)
            UE_COPY_PROPERTY_CUSTOM(CreatureState, UCreatureState*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(NurturingSpaceID, FName, 0x8)
            UE_CALL_FUNCTION()
        }
        void PreConstruct(bool IsDesignTime)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Nurturing/Creatures/UI_BP_CreatureManagement_DetailsPanel.UI_BP_CreatureManagement_DetailsPanel_C:PreConstruct", 1)
            UE_COPY_PROPERTY_CUSTOM(IsDesignTime, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Nurturing/Creatures/UI_BP_CreatureManagement_DetailsPanel.UI_BP_CreatureManagement_DetailsPanel_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_UI_BP_CreatureManagement_DetailsPanel(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Nurturing/Creatures/UI_BP_CreatureManagement_DetailsPanel.UI_BP_CreatureManagement_DetailsPanel_C:ExecuteUbergraph_UI_BP_CreatureManagement_DetailsPanel", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void ApplyUpgradeOnSelected__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Nurturing/Creatures/UI_BP_CreatureManagement_DetailsPanel.UI_BP_CreatureManagement_DetailsPanel_C:ApplyUpgradeOnSelected__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void OnGetUpgradeStats__DelegateSignature(int32 BaseValue, int32 NextUpgradeValue)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Nurturing/Creatures/UI_BP_CreatureManagement_DetailsPanel.UI_BP_CreatureManagement_DetailsPanel_C:OnGetUpgradeStats__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(BaseValue, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(NextUpgradeValue, int32, 0x4)
            UE_CALL_FUNCTION()
        }
    };


}
