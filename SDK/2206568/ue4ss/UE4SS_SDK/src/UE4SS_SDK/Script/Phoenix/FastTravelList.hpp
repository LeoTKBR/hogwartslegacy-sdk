#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/PhoenixUserWidget.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x328
    // Size: 0x330 (unaligned: 0x330, alignment: 0x8)
    class RC_UE4SS_SDK_API UFastTravelList : public WSDK::UPhoenixUserWidget
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x328

        // Functions.
        void ShowEvent()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.FastTravelList:ShowEvent", 0)
            UE_CALL_FUNCTION()
        }
        void Show()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.FastTravelList:Show", 0)
            UE_CALL_FUNCTION()
        }
        void SetListTitle(FString& Title)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.FastTravelList:SetListTitle", 16)
            UE_COPY_PROPERTY_CUSTOM(Title, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        bool IsListVisible()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.FastTravelList:IsListVisible", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        void HighlightListMenuItem(FString& ItemName, bool bCallUnHovered)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.FastTravelList:HighlightListMenuItem", 17)
            UE_COPY_PROPERTY_CUSTOM(ItemName, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bCallUnHovered, bool, 0x10)
            UE_CALL_FUNCTION()
        }
        void HideEvent()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.FastTravelList:HideEvent", 0)
            UE_CALL_FUNCTION()
        }
        void Hide()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.FastTravelList:Hide", 0)
            UE_CALL_FUNCTION()
        }
        void EnableItem(FString& ItemName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.FastTravelList:EnableItem", 16)
            UE_COPY_PROPERTY_CUSTOM(ItemName, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void DisableItem(FString& ItemName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.FastTravelList:DisableItem", 16)
            UE_COPY_PROPERTY_CUSTOM(ItemName, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void ClearListMenuItems()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.FastTravelList:ClearListMenuItems", 0)
            UE_CALL_FUNCTION()
        }
        void ClearHighlightListMenuItem(bool bCallUnHovered)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.FastTravelList:ClearHighlightListMenuItem", 1)
            UE_COPY_PROPERTY_CUSTOM(bCallUnHovered, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void ClearAllHighlightedListMenuItems()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.FastTravelList:ClearAllHighlightedListMenuItems", 0)
            UE_CALL_FUNCTION()
        }
        void AddListMenuItem(FString& ItemName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.FastTravelList:AddListMenuItem", 16)
            UE_COPY_PROPERTY_CUSTOM(ItemName, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void AddList(TArray<FString>& ItemList)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.FastTravelList:AddList", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ItemList, TArray<FString>, 0x0)
        }
    };


}
