#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Phoenix/PhoenixUserWidget.hpp>
#include <UE4SS_SDK/Script/Phoenix/SeedInfo.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class UHorizontalBox;
    class UPhoenixTextBlock;
    class UUI_BP_FG_DetailsPanelBack_C;
    class UUI_BP_Legend_Horizontal_Tooltip_C;
    class UVerticalBox;

    // Super Size: 0x328
    // Size: 0x388 (unaligned: 0x388, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_BP_PottingDetails_C : public WSDK::UPhoenixUserWidget
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x328
        UPhoenixTextBlock* detailsDescription{}; // 0x330
        UPhoenixTextBlock* detailsTitle{}; // 0x338
        UHorizontalBox* ErrorText{}; // 0x340
        UPhoenixTextBlock* ErrorTextMain{}; // 0x348
        UPhoenixTextBlock* GrowthTimeHeader{}; // 0x350
        UPhoenixTextBlock* GrowthTimeText{}; // 0x358
        UUI_BP_Legend_Horizontal_Tooltip_C* NewTooltipLegend{}; // 0x360
        UUI_BP_FG_DetailsPanelBack_C* panelBack{}; // 0x368
        UPhoenixTextBlock* PlotSizeHeader{}; // 0x370
        UPhoenixTextBlock* PlotSizeText{}; // 0x378
        UVerticalBox* plottingDetails{}; // 0x380

        // Functions.
        TArray<FString> GatherMenuReaderStrings(int32 DepthLevel)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Nurturing/Herbology/UI_BP_PottingDetails.UI_BP_PottingDetails_C:GatherMenuReaderStrings", 24)
            UE_COPY_PROPERTY_CUSTOM(DepthLevel, int32, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<FString>, 0x8)
        }
        void SetUpPlottingLegend(FName LockId, bool IsUnlocked, bool CanPlantInPlot)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Nurturing/Herbology/UI_BP_PottingDetails.UI_BP_PottingDetails_C:Set Up Plotting Legend", 10)
            UE_COPY_PROPERTY_CUSTOM(LockId, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(IsUnlocked, bool, 0x8)
            UE_COPY_PROPERTY_CUSTOM(CanPlantInPlot, bool, 0x9)
            UE_CALL_FUNCTION()
        }
        void SetUpPlottingDetails(bool IsUnlocked, int32 NewGrowthTime, FName PlantSize)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Nurturing/Herbology/UI_BP_PottingDetails.UI_BP_PottingDetails_C:SetUpPlottingDetails", 16)
            UE_COPY_PROPERTY_CUSTOM(IsUnlocked, bool, 0x0)
            UE_COPY_PROPERTY_CUSTOM(NewGrowthTime, int32, 0x4)
            UE_COPY_PROPERTY_CUSTOM(PlantSize, FName, 0x8)
            UE_CALL_FUNCTION()
        }
        void InitPlottingData(FSeedInfo SeedInfo, bool CanPlantInPlot)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Nurturing/Herbology/UI_BP_PottingDetails.UI_BP_PottingDetails_C:InitPlottingData", 49)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, SeedInfo.PlantID, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, SeedInfo.Seed_ItemID, 0x0, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, SeedInfo.LockId, 0x0, 0x10)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, SeedInfo.bUnlocked, 0x0, 0x18)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, SeedInfo.PlotSize, 0x0, 0x1C)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, SeedInfo.bIsMultiHarvestable, 0x0, 0x24)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, SeedInfo.GrowthTimeSec, 0x0, 0x28)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, SeedInfo.SortingIndex, 0x0, 0x2C)
            UE_COPY_PROPERTY_CUSTOM(CanPlantInPlot, bool, 0x30)
            UE_CALL_FUNCTION()
        }
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Nurturing/Herbology/UI_BP_PottingDetails.UI_BP_PottingDetails_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_UI_BP_PottingDetails(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Nurturing/Herbology/UI_BP_PottingDetails.UI_BP_PottingDetails_C:ExecuteUbergraph_UI_BP_PottingDetails", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
