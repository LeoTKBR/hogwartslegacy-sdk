#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Phoenix/MapRegionInfoWidget.hpp>
#include <UE4SS_SDK/Script/Phoenix/RegionPopuplData.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class UCanvasPanel;
    class UImage;
    class UObject;
    class UPhoenixTextBlock;
    class UUI_BP_RegionInfoItem_C;
    class UVerticalBox;

    // Super Size: 0x330
    // Size: 0x3C0 (unaligned: 0x3C0, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_BP_RegionInfo_C : public WSDK::UMapRegionInfoWidget
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x330
        UPhoenixTextBlock* DividerText{}; // 0x338
        UPhoenixTextBlock* EnemyLevel{}; // 0x340
        UCanvasPanel* EnemyPanel{}; // 0x348
        UPhoenixTextBlock* HeaderText{}; // 0x350
        UImage* Icon{}; // 0x358
        UVerticalBox* ItemsContainer{}; // 0x360
        UPhoenixTextBlock* MaxLevel{}; // 0x368
        UPhoenixTextBlock* MinLevel{}; // 0x370
        UCanvasPanel* RegionInfo{}; // 0x378
        UUI_BP_RegionInfoItem_C* UI_BP_RegionInfoItem{}; // 0x380
        FMulticastScriptDelegate ShowRegionInfoEvent{}; // 0x388
        FMulticastScriptDelegate HideRegionInfoEvent{}; // 0x398
        UObject* Parent{}; // 0x3A8
        TArray<UUI_BP_RegionInfoItem_C*> ItemArray{}; // 0x3B0

        // Functions.
        TArray<FString> GatherMenuReaderStrings(int32 DepthLevel)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Map/UI_BP_RegionInfo.UI_BP_RegionInfo_C:GatherMenuReaderStrings", 24)
            UE_COPY_PROPERTY_CUSTOM(DepthLevel, int32, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<FString>, 0x8)
        }
        void SetEnemyData(FString& EnemyLevel, int32 MinLevel, int32 MaxLevel)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Map/UI_BP_RegionInfo.UI_BP_RegionInfo_C:SetEnemyData", 24)
            UE_COPY_PROPERTY_CUSTOM(EnemyLevel, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(MinLevel, int32, 0x10)
            UE_COPY_PROPERTY_CUSTOM(MaxLevel, int32, 0x14)
            UE_CALL_FUNCTION()
        }
        void SetMapParent(UObject* ParentScreen)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Map/UI_BP_RegionInfo.UI_BP_RegionInfo_C:SetMapParent", 8)
            UE_COPY_PROPERTY_CUSTOM(ParentScreen, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetItemData(FString& RegionName, TArray<FRegionPopuplData>& ItemData)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Map/UI_BP_RegionInfo.UI_BP_RegionInfo_C:SetItemData", 32)
            UE_COPY_PROPERTY_CUSTOM(RegionName, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ItemData, TArray<FRegionPopuplData>, 0x10)
        }
        void ShowBP()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Map/UI_BP_RegionInfo.UI_BP_RegionInfo_C:ShowBP", 0)
            UE_CALL_FUNCTION()
        }
        void HideBP()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Map/UI_BP_RegionInfo.UI_BP_RegionInfo_C:HideBP", 0)
            UE_CALL_FUNCTION()
        }
        void SetDataBP(FString& RegionName, FString& EnemyLevel, int32 MinLevel, int32 MaxLevel, TArray<FRegionPopuplData>& RegionData)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Map/UI_BP_RegionInfo.UI_BP_RegionInfo_C:SetDataBP", 56)
            UE_COPY_PROPERTY_CUSTOM(RegionName, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(EnemyLevel, FString, 0x10)
            UE_COPY_PROPERTY_CUSTOM(MinLevel, int32, 0x20)
            UE_COPY_PROPERTY_CUSTOM(MaxLevel, int32, 0x24)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(RegionData, TArray<FRegionPopuplData>, 0x28)
        }
        void ExecuteUbergraph_UI_BP_RegionInfo(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Map/UI_BP_RegionInfo.UI_BP_RegionInfo_C:ExecuteUbergraph_UI_BP_RegionInfo", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void HideRegionInfoEvent__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Map/UI_BP_RegionInfo.UI_BP_RegionInfo_C:HideRegionInfoEvent__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void ShowRegionInfoEvent__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Map/UI_BP_RegionInfo.UI_BP_RegionInfo_C:ShowRegionInfoEvent__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
    };


}
