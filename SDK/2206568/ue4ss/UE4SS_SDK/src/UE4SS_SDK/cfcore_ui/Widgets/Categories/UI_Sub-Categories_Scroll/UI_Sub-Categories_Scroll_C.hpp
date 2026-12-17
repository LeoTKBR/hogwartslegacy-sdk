#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/SlateCore/ButtonStyle.hpp>
#include <UE4SS_SDK/Script/SlateCore/FocusEvent.hpp>
#include <UE4SS_SDK/Script/SlateCore/Geometry.hpp>
#include <UE4SS_SDK/Script/SlateCore/KeyEvent.hpp>
#include <UE4SS_SDK/Script/UMG/EventReply.hpp>
#include <UE4SS_SDK/Script/UMG/UserWidget.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/FString.hpp>
#include <UE4SS_SDK/cfcore_ui/Tools/Structs/STRUCT_SubOptions/STRUCT_SubOptions.hpp>

namespace WSDK
{
    class UButton;
    class UScrollBox;
    class UUI_CustomComboBoxOption_C;
    class UUI_CustomComboBox_C;
    class UUI_Sub-Category_C;

    // Super Size: 0x268
    // Size: 0x7D0 (unaligned: 0x7C9, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_Sub-Categories_Scroll_C : public WSDK::UUserWidget
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x268
        UButton* Category_Button{}; // 0x270
        UScrollBox* ScrollBar_Categories{}; // 0x278
        UUI_CustomComboBox_C* CustomComboBoxWidget_Ref{}; // 0x280
        UUI_CustomComboBoxOption_C* CustomComboBoxOptionWidget_Ref{}; // 0x288
        TArray<FString> SubCategoriesDEP{}; // 0x290
        bool IsCategoryHovered{}; // 0x2A0
        bool IsHoveredWidget{}; // 0x2A1
        uint8 padding_1[0x6]{}; // 0x2A2
        FMulticastScriptDelegate OnSubcategorySelect{}; // 0x2A8
        FMulticastScriptDelegate PreRemoval{}; // 0x2B8
        FButtonStyle ButtonUnselectedStyle{}; // 0x2C8
        FButtonStyle ButtonSelectedStyle{}; // 0x540
        TArray<FSTRUCT_SubOptions> SubOptions{}; // 0x7B8
        bool IsScrollHovered{}; // 0x7C8

        // Functions.
        FEventReply OnKeyDown(FGeometry MyGeometry, FKeyEvent InKeyEvent)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/Categories/UI_Sub-Categories_Scroll.UI_Sub-Categories_Scroll_C:OnKeyDown", 296)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FEventReply, 0x70)
        }
        void EventCreateScroll()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/Categories/UI_Sub-Categories_Scroll.UI_Sub-Categories_Scroll_C:Event Create Scroll", 0)
            UE_CALL_FUNCTION()
        }
        void EventOnSubcategorySelectEvent(FString& SubCategory, int64 SubcategoryID)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/Categories/UI_Sub-Categories_Scroll.UI_Sub-Categories_Scroll_C:Event On Subcategory Select Event", 24)
            UE_COPY_PROPERTY_CUSTOM(SubCategory, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(SubcategoryID, int64, 0x10)
            UE_CALL_FUNCTION()
        }
        void BndEvt__Sub-Categories_Scroll_Btn_Category_K2Node_ComponentBoundEvent_0_OnButtonHoverEvent__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/Categories/UI_Sub-Categories_Scroll.UI_Sub-Categories_Scroll_C:BndEvt__Sub-Categories_Scroll_Btn_Category_K2Node_ComponentBoundEvent_0_OnButtonHoverEvent__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void OnInitialized()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/Categories/UI_Sub-Categories_Scroll.UI_Sub-Categories_Scroll_C:OnInitialized", 0)
            UE_CALL_FUNCTION()
        }
        void EventIsStillHovered()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/Categories/UI_Sub-Categories_Scroll.UI_Sub-Categories_Scroll_C:Event Is Still Hovered", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__Sub-Categories_Scroll_Btn_Category_K2Node_ComponentBoundEvent_1_OnButtonHoverEvent__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/Categories/UI_Sub-Categories_Scroll.UI_Sub-Categories_Scroll_C:BndEvt__Sub-Categories_Scroll_Btn_Category_K2Node_ComponentBoundEvent_1_OnButtonHoverEvent__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void EventCheckIfSelected(UUI_Sub-Category_C* SubCategoryWidget_Ref, FString& Text)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/Categories/UI_Sub-Categories_Scroll.UI_Sub-Categories_Scroll_C:Event Check If Selected", 24)
            UE_COPY_PROPERTY_CUSTOM(SubCategoryWidget_Ref, UUI_Sub-Category_C*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Text, FString, 0x8)
            UE_CALL_FUNCTION()
        }
        void OnRemovedFromFocusPath(FFocusEvent InFocusEvent)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/Categories/UI_Sub-Categories_Scroll.UI_Sub-Categories_Scroll_C:OnRemovedFromFocusPath", 8)
            UE_CALL_FUNCTION()
        }
        void OnAddedToFocusPath(FFocusEvent InFocusEvent)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/Categories/UI_Sub-Categories_Scroll.UI_Sub-Categories_Scroll_C:OnAddedToFocusPath", 8)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_UI_Sub-Categories_Scroll(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/Categories/UI_Sub-Categories_Scroll.UI_Sub-Categories_Scroll_C:ExecuteUbergraph_UI_Sub-Categories_Scroll", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void PreRemoval__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/Categories/UI_Sub-Categories_Scroll.UI_Sub-Categories_Scroll_C:PreRemoval__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void OnSubcategorySelect__DelegateSignature(FString& SubCategory, int64 SubcategoryID)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/Categories/UI_Sub-Categories_Scroll.UI_Sub-Categories_Scroll_C:OnSubcategorySelect__DelegateSignature", 24)
            UE_COPY_PROPERTY_CUSTOM(SubCategory, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(SubcategoryID, int64, 0x10)
            UE_CALL_FUNCTION()
        }
    };


}
