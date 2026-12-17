#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/SoftClassPath.hpp>
#include <UE4SS_SDK/Script/Phoenix/LegendItemData.hpp>
#include <UE4SS_SDK/Script/Phoenix/PhoenixUserWidget.hpp>
#include <UE4SS_SDK/Script/SlateCore/SlateColor.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class ULegendItem;

    // Super Size: 0x328
    // Size: 0x388 (unaligned: 0x388, alignment: 0x8)
    class RC_UE4SS_SDK_API ULegend : public WSDK::UPhoenixUserWidget
    {
    public:
        // Properties.
        FSoftClassPath LegendItemSoftClassPath{}; // 0x328
        FSlateColor LegendItemTextColor{}; // 0x340
        TArray<FLegendItemData> LegendItemData{}; // 0x368
        TArray<ULegendItem*> mLegendItems{}; // 0x378

        // Functions.
        void RemoveAllLegendItems(int32 StartFromIndex)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Legend:RemoveAllLegendItems", 4)
            UE_COPY_PROPERTY_CUSTOM(StartFromIndex, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void InitLegendData(TArray<FLegendItemData> LegendData)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Legend:InitLegendData", 16)
            UE_COPY_PROPERTY_CUSTOM(LegendData, TArray<FLegendItemData>, 0x0)
            UE_CALL_FUNCTION()
        }
        ULegendItem* GetLegendItem(int32 Index)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Legend:GetLegendItem", 16)
            UE_COPY_PROPERTY_CUSTOM(Index, int32, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(ULegendItem*, 0x8)
        }
        void AddLegendItem(ULegendItem* NewLegendItem)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Legend:AddLegendItem", 8)
            UE_COPY_PROPERTY_CUSTOM(NewLegendItem, ULegendItem*, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
