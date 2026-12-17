#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Phoenix/SeedInfo.hpp>
#include <UE4SS_SDK/Script/UMG/UserWidget.hpp>

namespace WSDK
{
    class UPhoenixTextBlock;
    class UVerticalBox;

    // Super Size: 0x268
    // Size: 0x2C0 (unaligned: 0x2C0, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_BP_HerbologySeedTooltip_C : public WSDK::UUserWidget
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x268
        UVerticalBox* details{}; // 0x270
        UPhoenixTextBlock* GrowthTimeText{}; // 0x278
        UPhoenixTextBlock* MultiHarvestText{}; // 0x280
        UPhoenixTextBlock* PlotSizeText{}; // 0x288
        FSeedInfo PreviewSeedInfo{}; // 0x290

        // Functions.
        void Init(FSeedInfo SeedInfo)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Nurturing/Herbology/UI_BP_HerbologySeedTooltip.UI_BP_HerbologySeedTooltip_C:Init", 48)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, SeedInfo.PlantID, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, SeedInfo.Seed_ItemID, 0x0, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, SeedInfo.LockId, 0x0, 0x10)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, SeedInfo.bUnlocked, 0x0, 0x18)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, SeedInfo.PlotSize, 0x0, 0x1C)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, SeedInfo.bIsMultiHarvestable, 0x0, 0x24)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, SeedInfo.GrowthTimeSec, 0x0, 0x28)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, SeedInfo.SortingIndex, 0x0, 0x2C)
            UE_CALL_FUNCTION()
        }
        void PreConstruct(bool IsDesignTime)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Nurturing/Herbology/UI_BP_HerbologySeedTooltip.UI_BP_HerbologySeedTooltip_C:PreConstruct", 1)
            UE_COPY_PROPERTY_CUSTOM(IsDesignTime, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_UI_BP_HerbologySeedTooltip(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Nurturing/Herbology/UI_BP_HerbologySeedTooltip.UI_BP_HerbologySeedTooltip_C:ExecuteUbergraph_UI_BP_HerbologySeedTooltip", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
