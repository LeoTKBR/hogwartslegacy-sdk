#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Phoenix/InventoryResult.hpp>
#include <UE4SS_SDK/Script/Phoenix/PhoenixUserWidget.hpp>
#include <UE4SS_SDK/Script/SlateCore/Geometry.hpp>
#include <UE4SS_SDK/Script/SlateCore/Margin.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class AHerbPlot;
    class UHerbPlotState;
    class UHorizontalBox;
    class UIconButtonWidget;
    class UImage;
    class UPhoenixTextBlock;
    class UUI_BP_HerbologyFertilizerButton_C;
    class UUI_BP_ItemTooltipEffectDescription_C;
    class UUI_BP_NurtureProgressDiamond_C;
    class UVerticalBox;
    class UWidgetAnimation;

    // Super Size: 0x328
    // Size: 0x470 (unaligned: 0x470, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_BP_HerbologyApplyItems_C : public WSDK::UPhoenixUserWidget
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x328
        UWidgetAnimation* Main_OUT{}; // 0x330
        UPhoenixTextBlock* FactSheetText{}; // 0x338
        UVerticalBox* FertilizerList_1{}; // 0x340
        UPhoenixTextBlock* GrowthTimeHeader{}; // 0x348
        UPhoenixTextBlock* GrowthTimeText{}; // 0x350
        UImage* Image_198{}; // 0x358
        UHorizontalBox* NoFertilizersText{}; // 0x360
        UPhoenixTextBlock* PlantNameText{}; // 0x368
        UUI_BP_NurtureProgressDiamond_C* progressMeter{}; // 0x370
        UPhoenixTextBlock* Yield{}; // 0x378
        UPhoenixTextBlock* yieldValue{}; // 0x380
        FMulticastScriptDelegate OnFertilizerSelected{}; // 0x388
        TArray<FInventoryResult> PreviewFertilizers{}; // 0x398
        TMap<FString, FString> ErrorStringMap{}; // 0x3A8
        FName PreviewPlantID{}; // 0x3F8
        UUI_BP_ItemTooltipEffectDescription_C* FertilizerTooltip{}; // 0x400
        FMargin ItemMargin{}; // 0x408
        UHerbPlotState* HerbPlotState{}; // 0x418
        AHerbPlot* HerbPlot{}; // 0x420
        UIconButtonWidget* HoveredFertilizerButton{}; // 0x428
        bool PlantButtonIsHovered{}; // 0x430
        bool FertilizerButtonHovered{}; // 0x431
        uint8 padding_1[0x6]{}; // 0x432
        FMulticastScriptDelegate OnRequiresLegendUpdate{}; // 0x438
        bool HerbPlotIsSet{}; // 0x448
        bool AudioIsPlaying{}; // 0x449
        uint8 padding_2[0x6]{}; // 0x44A
        FMulticastScriptDelegate OnFertilizerHovered{}; // 0x450
        TArray<UUI_BP_HerbologyFertilizerButton_C*> FertilizerButtonArray{}; // 0x460

        // Functions.
        TArray<FString> GatherMenuReaderStrings(int32 DepthLevel)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Nurturing/Herbology/UI_BP_HerbologyApplyItems.UI_BP_HerbologyApplyItems_C:GatherMenuReaderStrings", 24)
            UE_COPY_PROPERTY_CUSTOM(DepthLevel, int32, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<FString>, 0x8)
        }
        void SetHerbPlot(AHerbPlot* NewHerbPlot)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Nurturing/Herbology/UI_BP_HerbologyApplyItems.UI_BP_HerbologyApplyItems_C:SetHerbPlot", 8)
            UE_COPY_PROPERTY_CUSTOM(NewHerbPlot, AHerbPlot*, 0x0)
            UE_CALL_FUNCTION()
        }
        void AudioStopLoop()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Nurturing/Herbology/UI_BP_HerbologyApplyItems.UI_BP_HerbologyApplyItems_C:AudioStopLoop", 0)
            UE_CALL_FUNCTION()
        }
        void AudioPlayLoop()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Nurturing/Herbology/UI_BP_HerbologyApplyItems.UI_BP_HerbologyApplyItems_C:AudioPlayLoop", 0)
            UE_CALL_FUNCTION()
        }
        void GetGrowthProgressRation(float& progress)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Nurturing/Herbology/UI_BP_HerbologyApplyItems.UI_BP_HerbologyApplyItems_C:GetGrowthProgressRation", 4)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(progress, float, 0x0)
        }
        void RefreshPlantTooltip()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Nurturing/Herbology/UI_BP_HerbologyApplyItems.UI_BP_HerbologyApplyItems_C:RefreshPlantTooltip", 0)
            UE_CALL_FUNCTION()
        }
        void RefreshFertilizerTooltip(FName FertilizerID)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Nurturing/Herbology/UI_BP_HerbologyApplyItems.UI_BP_HerbologyApplyItems_C:RefreshFertilizerTooltip", 8)
            UE_COPY_PROPERTY_CUSTOM(FertilizerID, FName, 0x0)
            UE_CALL_FUNCTION()
        }
        void GetIsGrowing(bool& Growing)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Nurturing/Herbology/UI_BP_HerbologyApplyItems.UI_BP_HerbologyApplyItems_C:GetIsGrowing", 1)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Growing, bool, 0x0)
        }
        void UpdateToolTip(FString& ItemName)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Nurturing/Herbology/UI_BP_HerbologyApplyItems.UI_BP_HerbologyApplyItems_C:UpdateToolTip", 16)
            UE_COPY_PROPERTY_CUSTOM(ItemName, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void PopulateFertilizers(TArray<FInventoryResult>& Fertilizers)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Nurturing/Herbology/UI_BP_HerbologyApplyItems.UI_BP_HerbologyApplyItems_C:PopulateFertilizers", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Fertilizers, TArray<FInventoryResult>, 0x0)
        }
        void SetPlantDetails(FName PlantID)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Nurturing/Herbology/UI_BP_HerbologyApplyItems.UI_BP_HerbologyApplyItems_C:Set Plant Details", 8)
            UE_COPY_PROPERTY_CUSTOM(PlantID, FName, 0x0)
            UE_CALL_FUNCTION()
        }
        void RefreshWidget(AHerbPlot* Plot)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Nurturing/Herbology/UI_BP_HerbologyApplyItems.UI_BP_HerbologyApplyItems_C:RefreshWidget", 8)
            UE_COPY_PROPERTY_CUSTOM(Plot, AHerbPlot*, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnFertilizerButtonHovered(FName FertilizerID, UUI_BP_HerbologyFertilizerButton_C* FertilizerButton)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Nurturing/Herbology/UI_BP_HerbologyApplyItems.UI_BP_HerbologyApplyItems_C:OnFertilizerButtonHovered", 16)
            UE_COPY_PROPERTY_CUSTOM(FertilizerID, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(FertilizerButton, UUI_BP_HerbologyFertilizerButton_C*, 0x8)
            UE_CALL_FUNCTION()
        }
        void OnFertilizerButtonUnhovered(FName FertilizerID)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Nurturing/Herbology/UI_BP_HerbologyApplyItems.UI_BP_HerbologyApplyItems_C:OnFertilizerButtonUnhovered", 8)
            UE_COPY_PROPERTY_CUSTOM(FertilizerID, FName, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnIntroStarted(int32 IntroType, float IntroDuration)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Nurturing/Herbology/UI_BP_HerbologyApplyItems.UI_BP_HerbologyApplyItems_C:OnIntroStarted", 8)
            UE_COPY_PROPERTY_CUSTOM(IntroType, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(IntroDuration, float, 0x4)
            UE_CALL_FUNCTION()
        }
        void OnOutroStarted(int32 OutroType, float OutroDuration)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Nurturing/Herbology/UI_BP_HerbologyApplyItems.UI_BP_HerbologyApplyItems_C:OnOutroStarted", 8)
            UE_COPY_PROPERTY_CUSTOM(OutroType, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(OutroDuration, float, 0x4)
            UE_CALL_FUNCTION()
        }
        void OnFertilizerButtonClicked(FName FertilizerID)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Nurturing/Herbology/UI_BP_HerbologyApplyItems.UI_BP_HerbologyApplyItems_C:OnFertilizerButtonClicked", 8)
            UE_COPY_PROPERTY_CUSTOM(FertilizerID, FName, 0x0)
            UE_CALL_FUNCTION()
        }
        void Tick(FGeometry MyGeometry, float InDeltaTime)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Nurturing/Herbology/UI_BP_HerbologyApplyItems.UI_BP_HerbologyApplyItems_C:Tick", 60)
            UE_COPY_PROPERTY_CUSTOM(InDeltaTime, float, 0x38)
            UE_CALL_FUNCTION()
        }
        void Destruct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Nurturing/Herbology/UI_BP_HerbologyApplyItems.UI_BP_HerbologyApplyItems_C:Destruct", 0)
            UE_CALL_FUNCTION()
        }
        void PreConstruct(bool IsDesignTime)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Nurturing/Herbology/UI_BP_HerbologyApplyItems.UI_BP_HerbologyApplyItems_C:PreConstruct", 1)
            UE_COPY_PROPERTY_CUSTOM(IsDesignTime, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_UI_BP_HerbologyApplyItems(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Nurturing/Herbology/UI_BP_HerbologyApplyItems.UI_BP_HerbologyApplyItems_C:ExecuteUbergraph_UI_BP_HerbologyApplyItems", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnFertilizerHovered__DelegateSignature(UUI_BP_HerbologyFertilizerButton_C* FertilizerButton)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Nurturing/Herbology/UI_BP_HerbologyApplyItems.UI_BP_HerbologyApplyItems_C:OnFertilizerHovered__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(FertilizerButton, UUI_BP_HerbologyFertilizerButton_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnRequiresLegendUpdate__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Nurturing/Herbology/UI_BP_HerbologyApplyItems.UI_BP_HerbologyApplyItems_C:OnRequiresLegendUpdate__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void OnFertilizerSelected__DelegateSignature(FName FertilizerID)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Nurturing/Herbology/UI_BP_HerbologyApplyItems.UI_BP_HerbologyApplyItems_C:OnFertilizerSelected__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(FertilizerID, FName, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
