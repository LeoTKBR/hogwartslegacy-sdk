#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Interface.hpp>
#include <UE4SS_SDK/Script/Engine/EInputEvent.hpp>
#include <UE4SS_SDK/Script/Phoenix/EInventoryTabCategory.hpp>
#include <UE4SS_SDK/Script/Phoenix/EUIDisplayMode.hpp>
#include <UE4SS_SDK/Script/Phoenix/InventoryResult.hpp>
#include <UE4SS_SDK/Script/UMGFocus/EUMGInputAction.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class UUserWidget;

    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API IUI_BPI_InventoryInterface_C : public WSDK::UInterface
    {
    public:
        // Properties.

        // Functions.
        void I_AddInspectable(FString& RichPaperID)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Interfaces/UI_BPI_InventoryInterface.UI_BPI_InventoryInterface_C:I_AddInspectable", 16)
            UE_COPY_PROPERTY_CUSTOM(RichPaperID, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void I_GetInventoryTabCategory(EInventoryTabCategory& TabCategory)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Interfaces/UI_BPI_InventoryInterface.UI_BPI_InventoryInterface_C:I_GetInventoryTabCategory", 1)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(TabCategory, EInventoryTabCategory, 0x0)
        }
        void GetInteractTargetInfo(FName& TargetId, FName& TargetHolderID)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Interfaces/UI_BPI_InventoryInterface.UI_BPI_InventoryInterface_C:GetInteractTargetInfo", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(TargetId, FName, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(TargetHolderID, FName, 0x8)
        }
        void I_GetInventory(UUserWidget*& Inventory)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Interfaces/UI_BPI_InventoryInterface.UI_BPI_InventoryInterface_C:I_GetInventory", 8)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Inventory, UUserWidget*, 0x0)
        }
        void SetToInventory(bool ToInventory)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Interfaces/UI_BPI_InventoryInterface.UI_BPI_InventoryInterface_C:SetToInventory", 1)
            UE_COPY_PROPERTY_CUSTOM(ToInventory, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void I_SetActiveButton(UUserWidget* Button)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Interfaces/UI_BPI_InventoryInterface.UI_BPI_InventoryInterface_C:I_SetActiveButton", 8)
            UE_COPY_PROPERTY_CUSTOM(Button, UUserWidget*, 0x0)
            UE_CALL_FUNCTION()
        }
        void I_ShowAmountWidget(int32 Max, FName ItemName)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Interfaces/UI_BPI_InventoryInterface.UI_BPI_InventoryInterface_C:I_ShowAmountWidget", 12)
            UE_COPY_PROPERTY_CUSTOM(Max, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ItemName, FName, 0x4)
            UE_CALL_FUNCTION()
        }
        void SetButtonTransferDrop(bool Transfer/Drop)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Interfaces/UI_BPI_InventoryInterface.UI_BPI_InventoryInterface_C:SetButtonTransferDrop", 1)
            UE_COPY_PROPERTY_CUSTOM(Transfer/Drop, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void I_ClickHandler(bool& Handled)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Interfaces/UI_BPI_InventoryInterface.UI_BPI_InventoryInterface_C:I_ClickHandler", 1)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Handled, bool, 0x0)
        }
        void SetCurrentIconButton(UUserWidget* CurrentButton)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Interfaces/UI_BPI_InventoryInterface.UI_BPI_InventoryInterface_C:SetCurrentIconButton", 8)
            UE_COPY_PROPERTY_CUSTOM(CurrentButton, UUserWidget*, 0x0)
            UE_CALL_FUNCTION()
        }
        void I_RemoveInspectable(bool& Removed)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Interfaces/UI_BPI_InventoryInterface.UI_BPI_InventoryInterface_C:I_RemoveInspectable", 1)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Removed, bool, 0x0)
        }
        void I_Sort()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Interfaces/UI_BPI_InventoryInterface.UI_BPI_InventoryInterface_C:I_Sort", 0)
            UE_CALL_FUNCTION()
        }
        void I_InitButtonsToEmpty()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Interfaces/UI_BPI_InventoryInterface.UI_BPI_InventoryInterface_C:I_InitButtonsToEmpty", 0)
            UE_CALL_FUNCTION()
        }
        void I_RefreshInventory()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Interfaces/UI_BPI_InventoryInterface.UI_BPI_InventoryInterface_C:I_RefreshInventory", 0)
            UE_CALL_FUNCTION()
        }
        void I_SetInventoryCategory(EInventoryTabCategory Category)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Interfaces/UI_BPI_InventoryInterface.UI_BPI_InventoryInterface_C:I_SetInventoryCategory", 1)
            UE_COPY_PROPERTY_CUSTOM(Category, EInventoryTabCategory, 0x0)
            UE_CALL_FUNCTION()
        }
        void GetPlayerInventory(TArray<FInventoryResult>& PlayerInventory)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Interfaces/UI_BPI_InventoryInterface.UI_BPI_InventoryInterface_C:GetPlayerInventory", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(PlayerInventory, TArray<FInventoryResult>, 0x0)
        }
        void GetScrollBox(UUserWidget*& InventoryScrollBox)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Interfaces/UI_BPI_InventoryInterface.UI_BPI_InventoryInterface_C:GetScrollBox", 8)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InventoryScrollBox, UUserWidget*, 0x0)
        }
        void SetPickPocketing(bool PickPocketing)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Interfaces/UI_BPI_InventoryInterface.UI_BPI_InventoryInterface_C:SetPickPocketing", 1)
            UE_COPY_PROPERTY_CUSTOM(PickPocketing, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void I_SetParent(UUserWidget* NewParam)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Interfaces/UI_BPI_InventoryInterface.UI_BPI_InventoryInterface_C:I_SetParent", 8)
            UE_COPY_PROPERTY_CUSTOM(NewParam, UUserWidget*, 0x0)
            UE_CALL_FUNCTION()
        }
        void InventoryData()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Interfaces/UI_BPI_InventoryInterface.UI_BPI_InventoryInterface_C:InventoryData", 0)
            UE_CALL_FUNCTION()
        }
        void UMGInputHandler(EUMGInputAction InputAction, TEnumAsByte<EInputEvent> InputEvent, bool& Handled)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Interfaces/UI_BPI_InventoryInterface.UI_BPI_InventoryInterface_C:UMGInputHandler", 3)
            UE_COPY_PROPERTY_CUSTOM(InputAction, EUMGInputAction, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InputEvent, TEnumAsByte<EInputEvent>, 0x1)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Handled, bool, 0x2)
        }
        void ClickHandler(bool& Handled)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Interfaces/UI_BPI_InventoryInterface.UI_BPI_InventoryInterface_C:ClickHandler", 1)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Handled, bool, 0x0)
        }
        void ShowNavBar(bool ShouldShow)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Interfaces/UI_BPI_InventoryInterface.UI_BPI_InventoryInterface_C:ShowNavBar", 1)
            UE_COPY_PROPERTY_CUSTOM(ShouldShow, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetStride(int32 Stride)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Interfaces/UI_BPI_InventoryInterface.UI_BPI_InventoryInterface_C:SetStride", 4)
            UE_COPY_PROPERTY_CUSTOM(Stride, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void GetItemBox(UUserWidget*& ItemBox)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Interfaces/UI_BPI_InventoryInterface.UI_BPI_InventoryInterface_C:GetItemBox", 8)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ItemBox, UUserWidget*, 0x0)
        }
        void SetInteractTargetInfo(FName TargetId, FName TargetHolderID)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Interfaces/UI_BPI_InventoryInterface.UI_BPI_InventoryInterface_C:SetInteractTargetInfo", 16)
            UE_COPY_PROPERTY_CUSTOM(TargetId, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(TargetHolderID, FName, 0x8)
            UE_CALL_FUNCTION()
        }
        void SetMode(EUIDisplayMode UIDisplayMode)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Interfaces/UI_BPI_InventoryInterface.UI_BPI_InventoryInterface_C:SetMode", 1)
            UE_COPY_PROPERTY_CUSTOM(UIDisplayMode, EUIDisplayMode, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
