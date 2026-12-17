#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Phoenix/PhoenixUserWidget.hpp>
#include <UE4SS_SDK/Script/Phoenix/SeedInfo.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class AHerbPlot;
    class UIconButtonWidget;
    class UPhoenixTextBlock;
    class UUI_BP_HerbologySeedTooltip_C;
    class UUI_BP_PottingDetails_C;
    class UUniformGridPanel;
    class UWidgetAnimation;

    // Super Size: 0x328
    // Size: 0x3D8 (unaligned: 0x3D1, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_BP_HerbologySeedSelection_C : public WSDK::UPhoenixUserWidget
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x328
        UWidgetAnimation* ShowPlotDetails{}; // 0x330
        UWidgetAnimation* Main_OUT{}; // 0x338
        UPhoenixTextBlock* NoSeedsText{}; // 0x340
        UUI_BP_PottingDetails_C* plotDetails{}; // 0x348
        UUniformGridPanel* SeedList{}; // 0x350
        FMulticastScriptDelegate OnPlantSelected{}; // 0x358
        UUI_BP_HerbologySeedTooltip_C* SeedTooltip{}; // 0x368
        int32 NumPreviewListCopies{}; // 0x370
        int32 GridWidth{}; // 0x374
        TArray<bool> CanPlantInPlotArray{}; // 0x378
        int32 MouseCursorAdjustmentLoops{}; // 0x388
        uint8 padding_1[0x4]{}; // 0x38C
        TArray<FSeedInfo> SeedInfoList{}; // 0x390
        UIconButtonWidget* HoveredSeedButton{}; // 0x3A0
        UUI_BP_HerbologySeedTooltip_C* HerbSeedContent{}; // 0x3A8
        TArray<FName> TutorialHiglights{}; // 0x3B0
        TArray<FSeedInfo> PreviewSeedList{}; // 0x3C0
        bool IsFirstHover{}; // 0x3D0

        // Functions.
        void GridIndexToRowColumn(int32 GridIndex, int32 GridWidth, int32& OutRow, int32& OutColumn)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Nurturing/Herbology/UI_BP_HerbologySeedSelection.UI_BP_HerbologySeedSelection_C:GridIndexToRowColumn", 16)
            UE_COPY_PROPERTY_CUSTOM(GridIndex, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(GridWidth, int32, 0x4)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutRow, int32, 0x8)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutColumn, int32, 0xC)
        }
        void UpdateSeedTooltip()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Nurturing/Herbology/UI_BP_HerbologySeedSelection.UI_BP_HerbologySeedSelection_C:UpdateSeedTooltip", 0)
            UE_CALL_FUNCTION()
        }
        void GetCurrentlyHoveredPlantID(FName& PlantID)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Nurturing/Herbology/UI_BP_HerbologySeedSelection.UI_BP_HerbologySeedSelection_C:GetCurrentlyHoveredPlantID", 8)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(PlantID, FName, 0x0)
        }
        void GetSeedInfoFromButton(UIconButtonWidget* Button, FSeedInfo& SeedInfo, bool& CanPlantInPlot)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Nurturing/Herbology/UI_BP_HerbologySeedSelection.UI_BP_HerbologySeedSelection_C:GetSeedInfoFromButton", 57)
            UE_COPY_PROPERTY_CUSTOM(Button, UIconButtonWidget*, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(SeedInfo, FSeedInfo, 0x8)
            UE_COPY_OUT_PROPERTY_CUSTOM(CanPlantInPlot, bool, 0x38)
        }
        void PopulatePreviewSeedList()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Nurturing/Herbology/UI_BP_HerbologySeedSelection.UI_BP_HerbologySeedSelection_C:PopulatePreviewSeedList", 0)
            UE_CALL_FUNCTION()
        }
        void RefreshSeedList(AHerbPlot* HerbPlot)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Nurturing/Herbology/UI_BP_HerbologySeedSelection.UI_BP_HerbologySeedSelection_C:RefreshSeedList", 8)
            UE_COPY_PROPERTY_CUSTOM(HerbPlot, AHerbPlot*, 0x0)
            UE_CALL_FUNCTION()
        }
        void PopulateSeedList(TArray<FSeedInfo>& Seeds, AHerbPlot* HerbPlot)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Nurturing/Herbology/UI_BP_HerbologySeedSelection.UI_BP_HerbologySeedSelection_C:PopulateSeedList", 24)
            UE_COPY_PROPERTY_CUSTOM(HerbPlot, AHerbPlot*, 0x10)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Seeds, TArray<FSeedInfo>, 0x0)
        }
        void OnSeedButtonHovered(UIconButtonWidget* SeedButton)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Nurturing/Herbology/UI_BP_HerbologySeedSelection.UI_BP_HerbologySeedSelection_C:OnSeedButtonHovered", 8)
            UE_COPY_PROPERTY_CUSTOM(SeedButton, UIconButtonWidget*, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnSeedButtonUnhovered(UIconButtonWidget* SeedButton)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Nurturing/Herbology/UI_BP_HerbologySeedSelection.UI_BP_HerbologySeedSelection_C:OnSeedButtonUnhovered", 8)
            UE_COPY_PROPERTY_CUSTOM(SeedButton, UIconButtonWidget*, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnSeedButtonClicked(UIconButtonWidget* SeedButton)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Nurturing/Herbology/UI_BP_HerbologySeedSelection.UI_BP_HerbologySeedSelection_C:OnSeedButtonClicked", 8)
            UE_COPY_PROPERTY_CUSTOM(SeedButton, UIconButtonWidget*, 0x0)
            UE_CALL_FUNCTION()
        }
        void HoverFirstSeed()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Nurturing/Herbology/UI_BP_HerbologySeedSelection.UI_BP_HerbologySeedSelection_C:HoverFirstSeed", 0)
            UE_CALL_FUNCTION()
        }
        void OnIntroStarted(int32 IntroType, float IntroDuration)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Nurturing/Herbology/UI_BP_HerbologySeedSelection.UI_BP_HerbologySeedSelection_C:OnIntroStarted", 8)
            UE_COPY_PROPERTY_CUSTOM(IntroType, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(IntroDuration, float, 0x4)
            UE_CALL_FUNCTION()
        }
        void OnOutroStarted(int32 OutroType, float OutroDuration)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Nurturing/Herbology/UI_BP_HerbologySeedSelection.UI_BP_HerbologySeedSelection_C:OnOutroStarted", 8)
            UE_COPY_PROPERTY_CUSTOM(OutroType, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(OutroDuration, float, 0x4)
            UE_CALL_FUNCTION()
        }
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Nurturing/Herbology/UI_BP_HerbologySeedSelection.UI_BP_HerbologySeedSelection_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void PreConstruct(bool IsDesignTime)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Nurturing/Herbology/UI_BP_HerbologySeedSelection.UI_BP_HerbologySeedSelection_C:PreConstruct", 1)
            UE_COPY_PROPERTY_CUSTOM(IsDesignTime, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_UI_BP_HerbologySeedSelection(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Nurturing/Herbology/UI_BP_HerbologySeedSelection.UI_BP_HerbologySeedSelection_C:ExecuteUbergraph_UI_BP_HerbologySeedSelection", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnPlantSelected__DelegateSignature(FName PlantID)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Nurturing/Herbology/UI_BP_HerbologySeedSelection.UI_BP_HerbologySeedSelection_C:OnPlantSelected__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(PlantID, FName, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
