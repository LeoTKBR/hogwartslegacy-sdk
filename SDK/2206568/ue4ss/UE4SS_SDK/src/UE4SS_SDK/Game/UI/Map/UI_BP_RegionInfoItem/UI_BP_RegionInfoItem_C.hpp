#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Phoenix/PhoenixUserWidget.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class UImage;
    class UObject;
    class UPhoenixTextBlock;
    class UWidgetAnimation;

    // Super Size: 0x328
    // Size: 0x390 (unaligned: 0x389, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_BP_RegionInfoItem_C : public WSDK::UPhoenixUserWidget
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x328
        UWidgetAnimation* RegionInfoLeft{}; // 0x330
        UWidgetAnimation* RegionInfoRight{}; // 0x338
        UPhoenixTextBlock* CompletedText0{}; // 0x340
        UPhoenixTextBlock* CompletedText1{}; // 0x348
        UPhoenixTextBlock* DividerText0{}; // 0x350
        UPhoenixTextBlock* DividerText1{}; // 0x358
        UImage* Icon{}; // 0x360
        UImage* Icon_1{}; // 0x368
        UPhoenixTextBlock* ItemtypeText{}; // 0x370
        UPhoenixTextBlock* TotalText0{}; // 0x378
        UPhoenixTextBlock* TotalText1{}; // 0x380
        bool IsLeft{}; // 0x388

        // Functions.
        TArray<FString> GatherMenuReaderStrings(int32 DepthLevel)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Map/UI_BP_RegionInfoItem.UI_BP_RegionInfoItem_C:GatherMenuReaderStrings", 24)
            UE_COPY_PROPERTY_CUSTOM(DepthLevel, int32, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<FString>, 0x8)
        }
        void SetRegionInfoRight()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Map/UI_BP_RegionInfoItem.UI_BP_RegionInfoItem_C:SetRegionInfoRight", 0)
            UE_CALL_FUNCTION()
        }
        void SetRegionInfoLeft()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Map/UI_BP_RegionInfoItem.UI_BP_RegionInfoItem_C:SetRegionInfoLeft", 0)
            UE_CALL_FUNCTION()
        }
        void SetCompleted(int32 Completed)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Map/UI_BP_RegionInfoItem.UI_BP_RegionInfoItem_C:SetCompleted", 4)
            UE_COPY_PROPERTY_CUSTOM(Completed, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetTotal(int32 Total)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Map/UI_BP_RegionInfoItem.UI_BP_RegionInfoItem_C:SetTotal", 4)
            UE_COPY_PROPERTY_CUSTOM(Total, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetIcon(FString& IconName)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Map/UI_BP_RegionInfoItem.UI_BP_RegionInfoItem_C:SetIcon", 16)
            UE_COPY_PROPERTY_CUSTOM(IconName, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetItemName(FString& ItemName)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Map/UI_BP_RegionInfoItem.UI_BP_RegionInfoItem_C:SetItemName", 16)
            UE_COPY_PROPERTY_CUSTOM(ItemName, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Map/UI_BP_RegionInfoItem.UI_BP_RegionInfoItem_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void RegionInfoItemLeft(UObject* Caller)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Map/UI_BP_RegionInfoItem.UI_BP_RegionInfoItem_C:RegionInfoItemLeft", 8)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void RegionInfoItemRight(UObject* Caller)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Map/UI_BP_RegionInfoItem.UI_BP_RegionInfoItem_C:RegionInfoItemRight", 8)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_UI_BP_RegionInfoItem(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Map/UI_BP_RegionInfoItem.UI_BP_RegionInfoItem_C:ExecuteUbergraph_UI_BP_RegionInfoItem", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
