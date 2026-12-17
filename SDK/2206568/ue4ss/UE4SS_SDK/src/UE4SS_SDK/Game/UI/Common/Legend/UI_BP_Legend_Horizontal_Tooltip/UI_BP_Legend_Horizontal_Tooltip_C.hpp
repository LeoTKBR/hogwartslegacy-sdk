#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Phoenix/Legend.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class UHorizontalBox;
    class ULegendItem;

    // Super Size: 0x388
    // Size: 0x3A8 (unaligned: 0x3A8, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_BP_Legend_Horizontal_Tooltip_C : public WSDK::ULegend
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x388
        UHorizontalBox* ParentLegendPanel{}; // 0x390
        TArray<ULegendItem*> CachedLegendItems{}; // 0x398

        // Functions.
        TArray<FString> GatherMenuReaderStrings(int32 DepthLevel)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/Legend/UI_BP_Legend_Horizontal_Tooltip.UI_BP_Legend_Horizontal_Tooltip_C:GatherMenuReaderStrings", 24)
            UE_COPY_PROPERTY_CUSTOM(DepthLevel, int32, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<FString>, 0x8)
        }
        void PreConstruct(bool IsDesignTime)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/Legend/UI_BP_Legend_Horizontal_Tooltip.UI_BP_Legend_Horizontal_Tooltip_C:PreConstruct", 1)
            UE_COPY_PROPERTY_CUSTOM(IsDesignTime, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void AddLegendItem(ULegendItem* NewLegendItem)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/Legend/UI_BP_Legend_Horizontal_Tooltip.UI_BP_Legend_Horizontal_Tooltip_C:AddLegendItem", 8)
            UE_COPY_PROPERTY_CUSTOM(NewLegendItem, ULegendItem*, 0x0)
            UE_CALL_FUNCTION()
        }
        void RemoveAllLegendItems(int32 StartFromIndex)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/Legend/UI_BP_Legend_Horizontal_Tooltip.UI_BP_Legend_Horizontal_Tooltip_C:RemoveAllLegendItems", 4)
            UE_COPY_PROPERTY_CUSTOM(StartFromIndex, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_UI_BP_Legend_Horizontal_Tooltip(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/Legend/UI_BP_Legend_Horizontal_Tooltip.UI_BP_Legend_Horizontal_Tooltip_C:ExecuteUbergraph_UI_BP_Legend_Horizontal_Tooltip", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
