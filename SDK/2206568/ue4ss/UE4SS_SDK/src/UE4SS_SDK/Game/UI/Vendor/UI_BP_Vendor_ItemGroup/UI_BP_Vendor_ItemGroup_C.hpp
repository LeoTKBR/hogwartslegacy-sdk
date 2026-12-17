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
    class UPhoenixTextBlock;
    class UUI_BP_InventoryIconButton_C;
    class UUniformGridPanel;

    // Super Size: 0x328
    // Size: 0x348 (unaligned: 0x344, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_BP_Vendor_ItemGroup_C : public WSDK::UPhoenixUserWidget
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x328
        UPhoenixTextBlock* ItemCategoryLabel{}; // 0x330
        UUniformGridPanel* ItemGrid{}; // 0x338
        int32 Stride{}; // 0x340

        // Functions.
        TArray<FString> GatherMenuReaderStrings(int32 DepthLevel)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Vendor/UI_BP_Vendor_ItemGroup.UI_BP_Vendor_ItemGroup_C:GatherMenuReaderStrings", 24)
            UE_COPY_PROPERTY_CUSTOM(DepthLevel, int32, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<FString>, 0x8)
        }
        void AddItemButton(UUI_BP_InventoryIconButton_C* ItemButton)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Vendor/UI_BP_Vendor_ItemGroup.UI_BP_Vendor_ItemGroup_C:AddItemButton", 8)
            UE_COPY_PROPERTY_CUSTOM(ItemButton, UUI_BP_InventoryIconButton_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void PreConstruct(bool IsDesignTime)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Vendor/UI_BP_Vendor_ItemGroup.UI_BP_Vendor_ItemGroup_C:PreConstruct", 1)
            UE_COPY_PROPERTY_CUSTOM(IsDesignTime, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Vendor/UI_BP_Vendor_ItemGroup.UI_BP_Vendor_ItemGroup_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_UI_BP_Vendor_ItemGroup(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Vendor/UI_BP_Vendor_ItemGroup.UI_BP_Vendor_ItemGroup_C:ExecuteUbergraph_UI_BP_Vendor_ItemGroup", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
