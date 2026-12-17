#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Phoenix/FastTravelList.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class UPhoenixTextBlock;
    class UUI_BP_FastTravelButton_C;
    class UUI_BP_SimpleScrollBox_C;
    class UVerticalBox;
    class UWidgetAnimation;

    // Super Size: 0x330
    // Size: 0x3C8 (unaligned: 0x3C8, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_BP_FastTravelList_C : public WSDK::UFastTravelList
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x330
        UWidgetAnimation* showList{}; // 0x338
        UPhoenixTextBlock* FastTravelListTitle{}; // 0x340
        UVerticalBox* locationList{}; // 0x348
        UUI_BP_SimpleScrollBox_C* locationScrollBox{}; // 0x350
        FString HighlighItemName{}; // 0x358
        TArray<UUI_BP_FastTravelButton_C*> LocationButtonArray{}; // 0x368
        UUI_BP_FastTravelButton_C* highlightedLocation{}; // 0x378
        bool isListShowing{}; // 0x380
        uint8 padding_1[0x3]{}; // 0x381
        int32 listCount{}; // 0x384
        int32 expansionCount{}; // 0x388
        uint8 padding_2[0x4]{}; // 0x38C
        TArray<FString> LocationListArray{}; // 0x390
        float expandAnimationFrame{}; // 0x3A0
        uint8 padding_3[0x4]{}; // 0x3A4
        FMulticastScriptDelegate OnFastTravelButtonHovered{}; // 0x3A8
        FMulticastScriptDelegate OnFastTravelButtonUnhovered{}; // 0x3B8

        // Functions.
        TArray<FString> GatherMenuReaderStrings(int32 DepthLevel)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Map/UI_BP_FastTravelList.UI_BP_FastTravelList_C:GatherMenuReaderStrings", 24)
            UE_COPY_PROPERTY_CUSTOM(DepthLevel, int32, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<FString>, 0x8)
        }
        void ClearLocationList()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Map/UI_BP_FastTravelList.UI_BP_FastTravelList_C:ClearLocationList", 0)
            UE_CALL_FUNCTION()
        }
        void OnLocationUnhovered(UUI_BP_FastTravelButton_C* Button)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Map/UI_BP_FastTravelList.UI_BP_FastTravelList_C:OnLocationUnhovered", 8)
            UE_COPY_PROPERTY_CUSTOM(Button, UUI_BP_FastTravelButton_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnLocationHovered(UUI_BP_FastTravelButton_C* Button)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Map/UI_BP_FastTravelList.UI_BP_FastTravelList_C:OnLocationHovered", 8)
            UE_COPY_PROPERTY_CUSTOM(Button, UUI_BP_FastTravelButton_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnLocationClicked(UUI_BP_FastTravelButton_C* Button)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Map/UI_BP_FastTravelList.UI_BP_FastTravelList_C:OnLocationClicked", 8)
            UE_COPY_PROPERTY_CUSTOM(Button, UUI_BP_FastTravelButton_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void PopulateLocationList(TArray<FString>& ListArray)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Map/UI_BP_FastTravelList.UI_BP_FastTravelList_C:PopulateLocationList", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ListArray, TArray<FString>, 0x0)
        }
        void ClearListMenuItems()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Map/UI_BP_FastTravelList.UI_BP_FastTravelList_C:ClearListMenuItems", 0)
            UE_CALL_FUNCTION()
        }
        void SetListTitle(FString& Title)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Map/UI_BP_FastTravelList.UI_BP_FastTravelList_C:SetListTitle", 16)
            UE_COPY_PROPERTY_CUSTOM(Title, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void ClearHighlightListMenuItem(bool bCallUnHovered)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Map/UI_BP_FastTravelList.UI_BP_FastTravelList_C:ClearHighlightListMenuItem", 1)
            UE_COPY_PROPERTY_CUSTOM(bCallUnHovered, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void HighlightListMenuItem(FString& ItemName, bool bCallUnHovered)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Map/UI_BP_FastTravelList.UI_BP_FastTravelList_C:HighlightListMenuItem", 17)
            UE_COPY_PROPERTY_CUSTOM(ItemName, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bCallUnHovered, bool, 0x10)
            UE_CALL_FUNCTION()
        }
        void AddListMenuItem(FString& ItemName)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Map/UI_BP_FastTravelList.UI_BP_FastTravelList_C:AddListMenuItem", 16)
            UE_COPY_PROPERTY_CUSTOM(ItemName, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void ShowEvent()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Map/UI_BP_FastTravelList.UI_BP_FastTravelList_C:ShowEvent", 0)
            UE_CALL_FUNCTION()
        }
        void HideEvent()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Map/UI_BP_FastTravelList.UI_BP_FastTravelList_C:HideEvent", 0)
            UE_CALL_FUNCTION()
        }
        void AddList(TArray<FString>& ItemList)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Map/UI_BP_FastTravelList.UI_BP_FastTravelList_C:AddList", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ItemList, TArray<FString>, 0x0)
        }
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Map/UI_BP_FastTravelList.UI_BP_FastTravelList_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void DisableItem(FString& ItemName)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Map/UI_BP_FastTravelList.UI_BP_FastTravelList_C:DisableItem", 16)
            UE_COPY_PROPERTY_CUSTOM(ItemName, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void EnableItem(FString& ItemName)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Map/UI_BP_FastTravelList.UI_BP_FastTravelList_C:EnableItem", 16)
            UE_COPY_PROPERTY_CUSTOM(ItemName, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_UI_BP_FastTravelList(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Map/UI_BP_FastTravelList.UI_BP_FastTravelList_C:ExecuteUbergraph_UI_BP_FastTravelList", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnFastTravelButtonUnhovered__DelegateSignature(UUI_BP_FastTravelButton_C* Button)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Map/UI_BP_FastTravelList.UI_BP_FastTravelList_C:OnFastTravelButtonUnhovered__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(Button, UUI_BP_FastTravelButton_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnFastTravelButtonHovered__DelegateSignature(UUI_BP_FastTravelButton_C* Button)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Map/UI_BP_FastTravelList.UI_BP_FastTravelList_C:OnFastTravelButtonHovered__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(Button, UUI_BP_FastTravelButton_C*, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
