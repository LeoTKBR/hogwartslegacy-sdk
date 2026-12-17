#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector2D.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/SlateCore/ButtonStyle.hpp>
#include <UE4SS_SDK/Script/SlateCore/EUINavigation.hpp>
#include <UE4SS_SDK/Script/SlateCore/Geometry.hpp>
#include <UE4SS_SDK/Script/SlateCore/KeyEvent.hpp>
#include <UE4SS_SDK/Script/UMG/EventReply.hpp>
#include <UE4SS_SDK/Script/UMG/UserWidget.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/TObjectPtr.hpp>
#include <UE4SS_SDK/cfcore_ui/Tools/Structs/STRUCT_CustomComboBoxOption/STRUCT_CustomComboBoxOption.hpp>
#include <UE4SS_SDK/cfcore_ui/Tools/Structs/STRUCT_SubOptions/STRUCT_SubOptions.hpp>

namespace WSDK
{
    class UBorder;
    class UButton;
    class UImage;
    class UObject;
    class UOverlay;
    class UScrollBox;
    class USpacer;
    class UTextBlock;
    class UTexture2D;
    class UUI_CustomComboBoxOption_C;
    class UUI_CustomComboBoxSpacer_C;
    class UUI_CustomComboBox_C;
    class UUI_StoreMenu_C;
    class UVerticalBox;
    class UWidget;

    // Super Size: 0x268
    // Size: 0xBD0 (unaligned: 0xBC9, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_CustomComboBox_C : public WSDK::UUserWidget
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x268
        UVerticalBox* BaseVerticalBox{}; // 0x270
        UBorder* Border_1{}; // 0x278
        UBorder* Border_2{}; // 0x280
        UBorder* Border_3{}; // 0x288
        UBorder* Border_484{}; // 0x290
        UButton* Button_SelectedOption{}; // 0x298
        UImage* IMG_DropIcon{}; // 0x2A0
        UOverlay* OPTIONS{}; // 0x2A8
        UScrollBox* Options_ScrollBox{}; // 0x2B0
        USpacer* Spacer_Text{}; // 0x2B8
        UBorder* SpacersBorder{}; // 0x2C0
        UTextBlock* TEXT_OptionSelect{}; // 0x2C8
        UVerticalBox* Verticalbox_Options{}; // 0x2D0
        FVector2D ScrollBoxSize{}; // 0x2D8
        TArray<FSTRUCT_CustomComboBoxOption> DefaultOptions{}; // 0x2E0
        FString DefaultOption{}; // 0x2F0
        FMulticastScriptDelegate OnOptionSelected{}; // 0x300
        FString SelectedOption{}; // 0x310
        FVector2D BaseSize{}; // 0x320
        bool OptionSpacing?{}; // 0x328
        uint8 padding_1[0x3]{}; // 0x329
        FLinearColor OptionSpacersColor{}; // 0x32C
        float TextSpacingSize{}; // 0x33C
        UUI_CustomComboBoxSpacer_C* LastSpacer{}; // 0x340
        UTexture2D* DropmenuArrow{}; // 0x348
        UTexture2D* OpendDropmenuArrow{}; // 0x350
        bool FirstHasImage?{}; // 0x358
        uint8 padding_2[0x7]{}; // 0x359
        TSubclassOf<UUI_CustomComboBoxOption_C> OptionClass{}; // 0x360
        bool HasImage?{}; // 0x368
        uint8 padding_3[0x3]{}; // 0x369
        FVector2D ImageSize{}; // 0x36C
        uint8 padding_4[0x4]{}; // 0x374
        UTexture2D* Image{}; // 0x378
        FLinearColor ImageBackgroundTint{}; // 0x380
        FVector2D ImageBackgroundSize{}; // 0x390
        FMulticastScriptDelegate PostPreConstruct{}; // 0x398
        TArray<FString> DefaultSubOptionsDEP{}; // 0x3A8
        bool IsClearOnUpdate{}; // 0x3B8
        uint8 padding_5[0x7]{}; // 0x3B9
        UWidget* Owner{}; // 0x3C0
        TArray<UUI_CustomComboBoxOption_C*> UI_OptionsWidgetArray{}; // 0x3C8
        FButtonStyle OptionOpenStyle{}; // 0x3D8
        FButtonStyle OptionCloseStyle{}; // 0x650
        TArray<FSTRUCT_SubOptions> DefaultSubOptions{}; // 0x8C8
        UUI_CustomComboBoxOption_C* UI_LastOption{}; // 0x8D8
        TArray<UUI_CustomComboBoxOption_C*> UI_HoverdOptions{}; // 0x8E0
        UUI_CustomComboBoxOption_C* UI_SelectedOptionWidget{}; // 0x8F0
        UUI_StoreMenu_C* StoreMenu{}; // 0x8F8
        FMulticastScriptDelegate OnOpenOptions{}; // 0x900
        FMulticastScriptDelegate OnCloseOption{}; // 0x910
        FLinearColor BaseBorder{}; // 0x920
        FLinearColor HoveredBorder{}; // 0x930
        FLinearColor PressedBorder{}; // 0x940
        FButtonStyle BaseButtonStyle{}; // 0x950
        bool DropdownExpanded{}; // 0xBC8

        // Functions.
        void EventSetSelectedOption(FString& Option, bool CallOnOptionSelected?)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/Buttons/UI_CustomComboBox.UI_CustomComboBox_C:Event Set Selected Option", 17)
            UE_COPY_PROPERTY_CUSTOM(Option, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(CallOnOptionSelected?, bool, 0x10)
            UE_CALL_FUNCTION()
        }
        void SetUpNavigationSingle(UObject* Object)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/Buttons/UI_CustomComboBox.UI_CustomComboBox_C:SetUpNavigationSingle", 8)
            UE_COPY_PROPERTY_CUSTOM(Object, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        UWidget* NavtoOptions(EUINavigation Navigation)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/Buttons/UI_CustomComboBox.UI_CustomComboBox_C:Nav to Options", 16)
            UE_COPY_PROPERTY_CUSTOM(Navigation, EUINavigation, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UWidget*, 0x8)
        }
        UWidget* NavBackTomainButton(EUINavigation Navigation)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/Buttons/UI_CustomComboBox.UI_CustomComboBox_C:Nav Back Tomain Button", 16)
            UE_COPY_PROPERTY_CUSTOM(Navigation, EUINavigation, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UWidget*, 0x8)
        }
        void SetUpNavigation()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/Buttons/UI_CustomComboBox.UI_CustomComboBox_C:SetUpNavigation", 0)
            UE_CALL_FUNCTION()
        }
        FEventReply OnKeyDown(FGeometry MyGeometry, FKeyEvent InKeyEvent)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/Buttons/UI_CustomComboBox.UI_CustomComboBox_C:OnKeyDown", 296)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FEventReply, 0x70)
        }
        void GetOptionAtIndex(int32 Index, FString& Text, UUI_CustomComboBoxOption_C*& AsCustomComboBoxOption, bool& IsValid)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/Buttons/UI_CustomComboBox.UI_CustomComboBox_C:GetOptionAtIndex", 33)
            UE_COPY_PROPERTY_CUSTOM(Index, int32, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Text, FString, 0x8)
            UE_COPY_OUT_PROPERTY_CUSTOM(AsCustomComboBoxOption, UUI_CustomComboBoxOption_C*, 0x18)
            UE_COPY_OUT_PROPERTY_CUSTOM(IsValid, bool, 0x20)
        }
        void Setup()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/Buttons/UI_CustomComboBox.UI_CustomComboBox_C:Setup", 0)
            UE_CALL_FUNCTION()
        }
        void PreConstruct(bool IsDesignTime)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/Buttons/UI_CustomComboBox.UI_CustomComboBox_C:PreConstruct", 1)
            UE_COPY_PROPERTY_CUSTOM(IsDesignTime, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void EventAddOption(FSTRUCT_CustomComboBoxOption CategoryInfo)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/Buttons/UI_CustomComboBox.UI_CustomComboBox_C:Event Add Option", 56)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FString, CategoryInfo.Name_10_A8819FCA4723B827B1B4428613451C33, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int64, CategoryInfo.ID_8_43B1393542FD19674771E188F8E1DF0D, 0x0, 0x10)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TArray<FSTRUCT_SubOptions>, CategoryInfo.SubOptions_9_0FDA515249F344B2F1B0449DA437EADE, 0x0, 0x18)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FString, CategoryInfo.ImageUrl_13_487F9F2742BB6A0B222F21A177253BD6, 0x0, 0x28)
            UE_CALL_FUNCTION()
        }
        void BndEvt__CustomComboBox_SelectedOption_Button_K2Node_ComponentBoundEvent_0_OnButtonClickedEvent__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/Buttons/UI_CustomComboBox.UI_CustomComboBox_C:BndEvt__CustomComboBox_SelectedOption_Button_K2Node_ComponentBoundEvent_0_OnButtonClickedEvent__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void EventOpenOptions()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/Buttons/UI_CustomComboBox.UI_CustomComboBox_C:Event Open Options", 0)
            UE_CALL_FUNCTION()
        }
        void EventCloseOptions()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/Buttons/UI_CustomComboBox.UI_CustomComboBox_C:Event Close Options", 0)
            UE_CALL_FUNCTION()
        }
        void EventClearOptions()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/Buttons/UI_CustomComboBox.UI_CustomComboBox_C:Event Clear Options", 0)
            UE_CALL_FUNCTION()
        }
        void EventGenerateDefaultOptions()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/Buttons/UI_CustomComboBox.UI_CustomComboBox_C:Event Generate Default Options", 0)
            UE_CALL_FUNCTION()
        }
        void OnOptionSelectedInterface(FString& Option, int64 ID)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/Buttons/UI_CustomComboBox.UI_CustomComboBox_C:OnOptionSelectedInterface", 24)
            UE_COPY_PROPERTY_CUSTOM(Option, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ID, int64, 0x10)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_CustomComboBox_Button_SelectedOption_K2Node_ComponentBoundEvent_1_OnButtonPressedEvent__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/Buttons/UI_CustomComboBox.UI_CustomComboBox_C:BndEvt__UI_CustomComboBox_Button_SelectedOption_K2Node_ComponentBoundEvent_1_OnButtonPressedEvent__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_CustomComboBox_Button_SelectedOption_K2Node_ComponentBoundEvent_2_OnButtonReleasedEvent__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/Buttons/UI_CustomComboBox.UI_CustomComboBox_C:BndEvt__UI_CustomComboBox_Button_SelectedOption_K2Node_ComponentBoundEvent_2_OnButtonReleasedEvent__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_CustomComboBox_Button_SelectedOption_K2Node_ComponentBoundEvent_3_OnButtonHoverEvent__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/Buttons/UI_CustomComboBox.UI_CustomComboBox_C:BndEvt__UI_CustomComboBox_Button_SelectedOption_K2Node_ComponentBoundEvent_3_OnButtonHoverEvent__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_CustomComboBox_Button_SelectedOption_K2Node_ComponentBoundEvent_4_OnButtonHoverEvent__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/Buttons/UI_CustomComboBox.UI_CustomComboBox_C:BndEvt__UI_CustomComboBox_Button_SelectedOption_K2Node_ComponentBoundEvent_4_OnButtonHoverEvent__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void CloseOtherWay()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/Buttons/UI_CustomComboBox.UI_CustomComboBox_C:CloseOtherWay", 0)
            UE_CALL_FUNCTION()
        }
        void FocusOn()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/Buttons/UI_CustomComboBox.UI_CustomComboBox_C:Focus On", 0)
            UE_CALL_FUNCTION()
        }
        void FocusOff()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/Buttons/UI_CustomComboBox.UI_CustomComboBox_C:FocusOff", 0)
            UE_CALL_FUNCTION()
        }
        void Tick(FGeometry MyGeometry, float InDeltaTime)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/Buttons/UI_CustomComboBox.UI_CustomComboBox_C:Tick", 60)
            UE_COPY_PROPERTY_CUSTOM(InDeltaTime, float, 0x38)
            UE_CALL_FUNCTION()
        }
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/Buttons/UI_CustomComboBox.UI_CustomComboBox_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_UI_CustomComboBox(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/Buttons/UI_CustomComboBox.UI_CustomComboBox_C:ExecuteUbergraph_UI_CustomComboBox", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnCloseOption__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/Buttons/UI_CustomComboBox.UI_CustomComboBox_C:OnCloseOption__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void OnOpenOptions__DelegateSignature(UUI_CustomComboBox_C* NewParam)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/Buttons/UI_CustomComboBox.UI_CustomComboBox_C:OnOpenOptions__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(NewParam, UUI_CustomComboBox_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void PostPreConstruct__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/Buttons/UI_CustomComboBox.UI_CustomComboBox_C:PostPreConstruct__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void OnOptionSelected__DelegateSignature(FString& Option)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/Buttons/UI_CustomComboBox.UI_CustomComboBox_C:OnOptionSelected__DelegateSignature", 16)
            UE_COPY_PROPERTY_CUSTOM(Option, FString, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
