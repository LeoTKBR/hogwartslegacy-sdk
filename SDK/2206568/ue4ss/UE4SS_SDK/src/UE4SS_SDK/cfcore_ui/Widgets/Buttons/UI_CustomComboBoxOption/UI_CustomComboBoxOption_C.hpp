#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector2D.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/SlateCore/ButtonStyle.hpp>
#include <UE4SS_SDK/Script/SlateCore/EUINavigation.hpp>
#include <UE4SS_SDK/Script/SlateCore/FocusEvent.hpp>
#include <UE4SS_SDK/Script/SlateCore/Geometry.hpp>
#include <UE4SS_SDK/Script/SlateCore/SlateColor.hpp>
#include <UE4SS_SDK/Script/UMG/UserWidget.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>
#include <UE4SS_SDK/cfcore_ui/Tools/Structs/STRUCT_CustomComboBoxOption/STRUCT_CustomComboBoxOption.hpp>
#include <UE4SS_SDK/cfcore_ui/Tools/Structs/STRUCT_SubOptions/STRUCT_SubOptions.hpp>

namespace WSDK
{
    class UBorder;
    class UButton;
    class UImage;
    class USpacer;
    class UTextBlock;
    class UTexture2D;
    class UTexture2DDynamic;
    class UUI_CustomComboBox_C;
    class UUI_Sub-Categories_Scroll_C;
    class UWidget;

    // Super Size: 0x268
    // Size: 0xBA8 (unaligned: 0xBA8, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_CustomComboBoxOption_C : public WSDK::UUserWidget
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x268
        UButton* Button_Option{}; // 0x270
        UBorder* ImageBorder{}; // 0x278
        UImage* IMG_Border{}; // 0x280
        UImage* IMG_ChevronRight{}; // 0x288
        UBorder* SizeBorder{}; // 0x290
        USpacer* Spacer_1{}; // 0x298
        USpacer* Spacer_2{}; // 0x2A0
        USpacer* Spacer_Text{}; // 0x2A8
        UTextBlock* TEXT_Option{}; // 0x2B0
        UUI_CustomComboBox_C* UI_CustomComboBoxWidget{}; // 0x2B8
        FSTRUCT_CustomComboBoxOption CategoryInfo{}; // 0x2C0
        FString Text{}; // 0x2F8
        UUI_CustomComboBox_C* Owner{}; // 0x308
        FVector2D size{}; // 0x310
        float TextSpacing{}; // 0x318
        FVector2D ImageSize{}; // 0x31C
        bool HasImage{}; // 0x324
        uint8 padding_1[0x3]{}; // 0x325
        UTexture2D* Image{}; // 0x328
        FLinearColor ImageBackgroundTint{}; // 0x330
        FVector2D ImageBackgroundSize{}; // 0x340
        TArray<FString> SubOptionsDEP{}; // 0x348
        int32 FontSize{}; // 0x358
        uint8 padding_2[0x4]{}; // 0x35C
        UUI_Sub-Categories_Scroll_C* SubCategoriesScroll{}; // 0x360
        FButtonStyle ButtonSelectedStyle{}; // 0x368
        FButtonStyle ButtonUnselectedStyle{}; // 0x5E0
        FSTRUCT_SubOptions SettingsSubOptions{}; // 0x858
        TArray<FSTRUCT_SubOptions> SubOptions{}; // 0x880
        FSlateColor HoveredText{}; // 0x890
        FSlateColor BaseText{}; // 0x8B8
        FSlateColor FocusedText{}; // 0x8E0
        FSlateColor ActiveText{}; // 0x908
        FButtonStyle BaseButtonStyle{}; // 0x930

        // Functions.
        void OnOptionSelected(FString& Option, int64 ID)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/Buttons/UI_CustomComboBoxOption.UI_CustomComboBoxOption_C:OnOptionSelected", 24)
            UE_COPY_PROPERTY_CUSTOM(Option, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ID, int64, 0x10)
            UE_CALL_FUNCTION()
        }
        void UpdateHoveredOption()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/Buttons/UI_CustomComboBoxOption.UI_CustomComboBoxOption_C:UpdateHoveredOption", 0)
            UE_CALL_FUNCTION()
        }
        UWidget* OnNavRight(EUINavigation Navigation)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/Buttons/UI_CustomComboBoxOption.UI_CustomComboBoxOption_C:OnNavRight", 16)
            UE_COPY_PROPERTY_CUSTOM(Navigation, EUINavigation, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UWidget*, 0x8)
        }
        void RemoveSpacingIfNotHaveArrow()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/Buttons/UI_CustomComboBoxOption.UI_CustomComboBoxOption_C:RemoveSpacingIfNotHaveArrow", 0)
            UE_CALL_FUNCTION()
        }
        void RemoveSpacingIfNotHaveImage()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/Buttons/UI_CustomComboBoxOption.UI_CustomComboBoxOption_C:RemoveSpacingIfNotHaveImage", 0)
            UE_CALL_FUNCTION()
        }
        void CheckIfSubCategorySelected(FString& SelectedOption, bool& IsSelected)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/Buttons/UI_CustomComboBoxOption.UI_CustomComboBoxOption_C:CheckIfSubCategorySelected", 17)
            UE_COPY_PROPERTY_CUSTOM(SelectedOption, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(IsSelected, bool, 0x10)
        }
        void OnUpdate()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/Buttons/UI_CustomComboBoxOption.UI_CustomComboBoxOption_C:OnUpdate", 0)
            UE_CALL_FUNCTION()
        }
        void ContinueUpdating()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/Buttons/UI_CustomComboBoxOption.UI_CustomComboBoxOption_C:ContinueUpdating", 0)
            UE_CALL_FUNCTION()
        }
        void StopUpdating()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/Buttons/UI_CustomComboBoxOption.UI_CustomComboBoxOption_C:StopUpdating", 0)
            UE_CALL_FUNCTION()
        }
        void OnFail_2F79E7094E3FA19CAF12DEBE91370E8A(UTexture2DDynamic* Texture)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/Buttons/UI_CustomComboBoxOption.UI_CustomComboBoxOption_C:OnFail_2F79E7094E3FA19CAF12DEBE91370E8A", 8)
            UE_COPY_PROPERTY_CUSTOM(Texture, UTexture2DDynamic*, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnSuccess_2F79E7094E3FA19CAF12DEBE91370E8A(UTexture2DDynamic* Texture)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/Buttons/UI_CustomComboBoxOption.UI_CustomComboBoxOption_C:OnSuccess_2F79E7094E3FA19CAF12DEBE91370E8A", 8)
            UE_COPY_PROPERTY_CUSTOM(Texture, UTexture2DDynamic*, 0x0)
            UE_CALL_FUNCTION()
        }
        void PreConstruct(bool IsDesignTime)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/Buttons/UI_CustomComboBoxOption.UI_CustomComboBoxOption_C:PreConstruct", 1)
            UE_COPY_PROPERTY_CUSTOM(IsDesignTime, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__CustomComboBoxOption_OptionButton_K2Node_ComponentBoundEvent_1_OnButtonClickedEvent__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/Buttons/UI_CustomComboBoxOption.UI_CustomComboBoxOption_C:BndEvt__CustomComboBoxOption_OptionButton_K2Node_ComponentBoundEvent_1_OnButtonClickedEvent__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void EventOnSubOptionClicked(FString& SubCategory, int64 SubcategoryID)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/Buttons/UI_CustomComboBoxOption.UI_CustomComboBoxOption_C:Event On Sub Option Clicked", 24)
            UE_COPY_PROPERTY_CUSTOM(SubCategory, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(SubcategoryID, int64, 0x10)
            UE_CALL_FUNCTION()
        }
        void EventCheckIfStillHovered()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/Buttons/UI_CustomComboBoxOption.UI_CustomComboBoxOption_C:Event Check If Still Hovered", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__CustomComboBoxOption_OptionButton_K2Node_ComponentBoundEvent_0_OnButtonHoverEvent__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/Buttons/UI_CustomComboBoxOption.UI_CustomComboBoxOption_C:BndEvt__CustomComboBoxOption_OptionButton_K2Node_ComponentBoundEvent_0_OnButtonHoverEvent__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__CustomComboBoxOption_OptionButton_K2Node_ComponentBoundEvent_2_OnButtonHoverEvent__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/Buttons/UI_CustomComboBoxOption.UI_CustomComboBoxOption_C:BndEvt__CustomComboBoxOption_OptionButton_K2Node_ComponentBoundEvent_2_OnButtonHoverEvent__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void EventCheckIfSelected()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/Buttons/UI_CustomComboBoxOption.UI_CustomComboBoxOption_C:Event Check If Selected", 0)
            UE_CALL_FUNCTION()
        }
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/Buttons/UI_CustomComboBoxOption.UI_CustomComboBoxOption_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void OnAddedToFocusPath(FFocusEvent InFocusEvent)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/Buttons/UI_CustomComboBoxOption.UI_CustomComboBoxOption_C:OnAddedToFocusPath", 8)
            UE_CALL_FUNCTION()
        }
        void OnRemovedFromFocusPath(FFocusEvent InFocusEvent)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/Buttons/UI_CustomComboBoxOption.UI_CustomComboBoxOption_C:OnRemovedFromFocusPath", 8)
            UE_CALL_FUNCTION()
        }
        void EventUpdateNavigation(bool IsLast)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/Buttons/UI_CustomComboBoxOption.UI_CustomComboBoxOption_C:Event Update Navigation", 1)
            UE_COPY_PROPERTY_CUSTOM(IsLast, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void EventClose()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/Buttons/UI_CustomComboBoxOption.UI_CustomComboBoxOption_C:Event Close", 0)
            UE_CALL_FUNCTION()
        }
        void EventRemoveScroll()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/Buttons/UI_CustomComboBoxOption.UI_CustomComboBoxOption_C:Event Remove Scroll", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_CustomComboBoxOption_Button_Option_K2Node_ComponentBoundEvent_4_OnButtonReleasedEvent__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/Buttons/UI_CustomComboBoxOption.UI_CustomComboBoxOption_C:BndEvt__UI_CustomComboBoxOption_Button_Option_K2Node_ComponentBoundEvent_4_OnButtonReleasedEvent__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_CustomComboBoxOption_Button_Option_K2Node_ComponentBoundEvent_5_OnButtonPressedEvent__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/Buttons/UI_CustomComboBoxOption.UI_CustomComboBoxOption_C:BndEvt__UI_CustomComboBoxOption_Button_Option_K2Node_ComponentBoundEvent_5_OnButtonPressedEvent__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void Tick(FGeometry MyGeometry, float InDeltaTime)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/Buttons/UI_CustomComboBoxOption.UI_CustomComboBoxOption_C:Tick", 60)
            UE_COPY_PROPERTY_CUSTOM(InDeltaTime, float, 0x38)
            UE_CALL_FUNCTION()
        }
        void FocusON()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/Buttons/UI_CustomComboBoxOption.UI_CustomComboBoxOption_C:FocusON", 0)
            UE_CALL_FUNCTION()
        }
        void FocusOff()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/Buttons/UI_CustomComboBoxOption.UI_CustomComboBoxOption_C:FocusOff", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_UI_CustomComboBoxOption(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/Buttons/UI_CustomComboBoxOption.UI_CustomComboBoxOption_C:ExecuteUbergraph_UI_CustomComboBoxOption", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
