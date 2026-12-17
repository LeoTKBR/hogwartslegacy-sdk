#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Slate/ESelectionMode.hpp>
#include <UE4SS_SDK/Script/SlateCore/EConsumeMouseWheel.hpp>
#include <UE4SS_SDK/Script/SlateCore/EOrientation.hpp>
#include <UE4SS_SDK/Script/UMG/ListViewBase.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class UObject;

    // Super Size: 0x218
    // Size: 0x368 (unaligned: 0x368, alignment: 0x8)
    class RC_UE4SS_SDK_API UListView : public WSDK::UListViewBase
    {
    public:
        // Properties.
        uint8 padding_1[0xC0]{}; // 0x218
        TEnumAsByte<EOrientation> Orientation{}; // 0x2D8
        TEnumAsByte<ESelectionMode::Type> SelectionMode{}; // 0x2D9
        EConsumeMouseWheel ConsumeMouseWheel{}; // 0x2DA
        bool bClearSelectionOnClick{}; // 0x2DB
        bool bIsFocusable{}; // 0x2DC
        uint8 padding_2[0x3]{}; // 0x2DD
        float EntrySpacing{}; // 0x2E0
        bool bReturnFocusToSelection{}; // 0x2E4
        uint8 padding_3[0x3]{}; // 0x2E5
        TArray<UObject*> ListItems{}; // 0x2E8
        uint8 padding_4[0x10]{}; // 0x2F8
        FMulticastScriptDelegate BP_OnEntryInitialized{}; // 0x308
        FMulticastScriptDelegate BP_OnItemClicked{}; // 0x318
        FMulticastScriptDelegate BP_OnItemDoubleClicked{}; // 0x328
        FMulticastScriptDelegate BP_OnItemIsHoveredChanged{}; // 0x338
        FMulticastScriptDelegate BP_OnItemSelectionChanged{}; // 0x348
        FMulticastScriptDelegate BP_OnItemScrolledIntoView{}; // 0x358

        // Functions.
        void SetSelectionMode(TEnumAsByte<ESelectionMode::Type> SelectionMode)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UMG.ListView:SetSelectionMode", 1)
            UE_COPY_PROPERTY_CUSTOM(SelectionMode, TEnumAsByte<ESelectionMode::Type>, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetSelectedIndex(int32 Index)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UMG.ListView:SetSelectedIndex", 4)
            UE_COPY_PROPERTY_CUSTOM(Index, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void ScrollIndexIntoView(int32 Index)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UMG.ListView:ScrollIndexIntoView", 4)
            UE_COPY_PROPERTY_CUSTOM(Index, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void RemoveItem(UObject* Item)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UMG.ListView:RemoveItem", 8)
            UE_COPY_PROPERTY_CUSTOM(Item, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void NavigateToIndex(int32 Index)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UMG.ListView:NavigateToIndex", 4)
            UE_COPY_PROPERTY_CUSTOM(Index, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        bool IsRefreshPending()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UMG.ListView:IsRefreshPending", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        int32 GetNumItems()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UMG.ListView:GetNumItems", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x0)
        }
        TArray<UObject*> GetListItems()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UMG.ListView:GetListItems", 16)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<UObject*>, 0x0)
        }
        UObject* GetItemAt(int32 Index)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UMG.ListView:GetItemAt", 16)
            UE_COPY_PROPERTY_CUSTOM(Index, int32, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UObject*, 0x8)
        }
        int32 GetIndexForItem(UObject* Item)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UMG.ListView:GetIndexForItem", 12)
            UE_COPY_PROPERTY_CUSTOM(Item, UObject*, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x8)
        }
        void ClearListItems()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UMG.ListView:ClearListItems", 0)
            UE_CALL_FUNCTION()
        }
        void BP_SetSelectedItem(UObject* Item)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UMG.ListView:BP_SetSelectedItem", 8)
            UE_COPY_PROPERTY_CUSTOM(Item, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void BP_SetListItems(TArray<UObject*>& InListItems)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UMG.ListView:BP_SetListItems", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InListItems, TArray<UObject*>, 0x0)
        }
        void BP_SetItemSelection(UObject* Item, bool bSelected)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UMG.ListView:BP_SetItemSelection", 9)
            UE_COPY_PROPERTY_CUSTOM(Item, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bSelected, bool, 0x8)
            UE_CALL_FUNCTION()
        }
        void BP_ScrollItemIntoView(UObject* Item)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UMG.ListView:BP_ScrollItemIntoView", 8)
            UE_COPY_PROPERTY_CUSTOM(Item, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void BP_NavigateToItem(UObject* Item)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UMG.ListView:BP_NavigateToItem", 8)
            UE_COPY_PROPERTY_CUSTOM(Item, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        bool BP_IsItemVisible(UObject* Item)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UMG.ListView:BP_IsItemVisible", 9)
            UE_COPY_PROPERTY_CUSTOM(Item, UObject*, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        bool BP_GetSelectedItems(TArray<UObject*>& Items)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UMG.ListView:BP_GetSelectedItems", 17)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Items, TArray<UObject*>, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        UObject* BP_GetSelectedItem()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UMG.ListView:BP_GetSelectedItem", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UObject*, 0x0)
        }
        int32 BP_GetNumItemsSelected()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UMG.ListView:BP_GetNumItemsSelected", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x0)
        }
        void BP_ClearSelection()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UMG.ListView:BP_ClearSelection", 0)
            UE_CALL_FUNCTION()
        }
        void BP_CancelScrollIntoView()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UMG.ListView:BP_CancelScrollIntoView", 0)
            UE_CALL_FUNCTION()
        }
        void AddItem(UObject* Item)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UMG.ListView:AddItem", 8)
            UE_COPY_PROPERTY_CUSTOM(Item, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
