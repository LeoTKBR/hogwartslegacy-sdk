#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Phoenix/InventoryResult.hpp>
#include <UE4SS_SDK/Script/Phoenix/PhoenixUserWidget.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class UIconButtonWidget;
    class UPhoenixTextBlock;
    class UUI_BP_HerbologyFertilizerButton_C;
    class UUI_BP_InventoryIconButton_C;

    // Super Size: 0x328
    // Size: 0x380 (unaligned: 0x380, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_BP_HerbologyFertilizerButton_C : public WSDK::UPhoenixUserWidget
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x328
        UPhoenixTextBlock* descriptionText{}; // 0x330
        UUI_BP_InventoryIconButton_C* Icon{}; // 0x338
        UPhoenixTextBlock* NameText{}; // 0x340
        FMulticastScriptDelegate OnClicked{}; // 0x348
        FMulticastScriptDelegate OnHovered{}; // 0x358
        FMulticastScriptDelegate OnUnhovered{}; // 0x368
        FName FertilizerName{}; // 0x378

        // Functions.
        TArray<FString> GatherMenuReaderStrings(int32 DepthLevel)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Nurturing/Herbology/UI_BP_HerbologyFertilizerButton.UI_BP_HerbologyFertilizerButton_C:GatherMenuReaderStrings", 24)
            UE_COPY_PROPERTY_CUSTOM(DepthLevel, int32, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<FString>, 0x8)
        }
        void InitFertilizer(FInventoryResult FertilizerItem)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Nurturing/Herbology/UI_BP_HerbologyFertilizerButton.UI_BP_HerbologyFertilizerButton_C:InitFertilizer", 136)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, FertilizerItem.CharacterID, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, FertilizerItem.ItemName, 0x0, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, FertilizerItem.ItemType, 0x0, 0x10)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, FertilizerItem.Variation, 0x0, 0x18)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, FertilizerItem.HolderID, 0x0, 0x20)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, FertilizerItem.Count, 0x0, 0x28)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, FertilizerItem.Stolen, 0x0, 0x2C)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, FertilizerItem.EconomyValue, 0x0, 0x30)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, FertilizerItem.SellPrice, 0x0, 0x34)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, FertilizerItem.SlotNumber, 0x0, 0x38)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, FertilizerItem.MaxInventoryStack, 0x0, 0x3C)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, FertilizerItem.Droppable, 0x0, 0x40)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, FertilizerItem.UniqueItem, 0x0, 0x41)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, FertilizerItem.KeepOnReset, 0x0, 0x42)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(EInventoryChangeReason, FertilizerItem.Reason, 0x0, 0x43)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, FertilizerItem.Delta, 0x0, 0x44)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, FertilizerItem.OtherCharacterID, 0x0, 0x48)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(AActor*, FertilizerItem.OtherActor, 0x0, 0x50)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, FertilizerItem.Consumable, 0x0, 0x58)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, FertilizerItem.UsableFromInventory, 0x0, 0x59)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, FertilizerItem.Sellable, 0x0, 0x5A)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int64, FertilizerItem.UpdateTime, 0x0, 0x60)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, FertilizerItem.UIDisplayMethod, 0x0, 0x68)
            UE_CALL_FUNCTION()
        }
        void PreConstruct(bool IsDesignTime)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Nurturing/Herbology/UI_BP_HerbologyFertilizerButton.UI_BP_HerbologyFertilizerButton_C:PreConstruct", 1)
            UE_COPY_PROPERTY_CUSTOM(IsDesignTime, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_HerbologyFertilizerButton_Icon_K2Node_ComponentBoundEvent_3_ButtonClickDelegate__DelegateSignature(UIconButtonWidget* IconButton)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Nurturing/Herbology/UI_BP_HerbologyFertilizerButton.UI_BP_HerbologyFertilizerButton_C:BndEvt__UI_BP_HerbologyFertilizerButton_Icon_K2Node_ComponentBoundEvent_3_ButtonClickDelegate__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(IconButton, UIconButtonWidget*, 0x0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_HerbologyFertilizerButton_Icon_K2Node_ComponentBoundEvent_4_ButtonHoverDelegate__DelegateSignature(UIconButtonWidget* IconButton)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Nurturing/Herbology/UI_BP_HerbologyFertilizerButton.UI_BP_HerbologyFertilizerButton_C:BndEvt__UI_BP_HerbologyFertilizerButton_Icon_K2Node_ComponentBoundEvent_4_ButtonHoverDelegate__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(IconButton, UIconButtonWidget*, 0x0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_HerbologyFertilizerButton_Icon_K2Node_ComponentBoundEvent_5_ButtonUnhoverDelegate__DelegateSignature(UIconButtonWidget* IconButton)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Nurturing/Herbology/UI_BP_HerbologyFertilizerButton.UI_BP_HerbologyFertilizerButton_C:BndEvt__UI_BP_HerbologyFertilizerButton_Icon_K2Node_ComponentBoundEvent_5_ButtonUnhoverDelegate__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(IconButton, UIconButtonWidget*, 0x0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_UI_BP_HerbologyFertilizerButton(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Nurturing/Herbology/UI_BP_HerbologyFertilizerButton.UI_BP_HerbologyFertilizerButton_C:ExecuteUbergraph_UI_BP_HerbologyFertilizerButton", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnUnhovered__DelegateSignature(FName FertilizerID)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Nurturing/Herbology/UI_BP_HerbologyFertilizerButton.UI_BP_HerbologyFertilizerButton_C:OnUnhovered__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(FertilizerID, FName, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnHovered__DelegateSignature(FName FertilizerID, UUI_BP_HerbologyFertilizerButton_C* FertilizerButton)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Nurturing/Herbology/UI_BP_HerbologyFertilizerButton.UI_BP_HerbologyFertilizerButton_C:OnHovered__DelegateSignature", 16)
            UE_COPY_PROPERTY_CUSTOM(FertilizerID, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(FertilizerButton, UUI_BP_HerbologyFertilizerButton_C*, 0x8)
            UE_CALL_FUNCTION()
        }
        void OnClicked__DelegateSignature(FName FertilizerID)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Nurturing/Herbology/UI_BP_HerbologyFertilizerButton.UI_BP_HerbologyFertilizerButton_C:OnClicked__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(FertilizerID, FName, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
