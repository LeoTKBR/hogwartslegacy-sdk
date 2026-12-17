#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector2D.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/SlateCore/Geometry.hpp>
#include <UE4SS_SDK/Script/SlateCore/SlateColor.hpp>
#include <UE4SS_SDK/Script/SlateCore/SlateFontInfo.hpp>
#include <UE4SS_SDK/Script/UMG/UserWidget.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/FText.hpp>
#include <Unreal/ULocalPlayer.hpp>
#include <UE4SS_SDK/cfcore_ui/Tools/Enums/ENUM_ButtonStates/ENUM_ButtonStates.hpp>
#include <UE4SS_SDK/cfcore_ui/Tools/Enums/ENUM_ButtonType/ENUM_ButtonType.hpp>
#include <UE4SS_SDK/cfcore_ui/Tools/Structs/STRUCT_FullButtonDesign/STRUCT_FullButtonDesign.hpp>

namespace WSDK
{
    class UBorder;
    class UButton;
    class UHorizontalBox;
    class UImage;
    class USizeBox;
    class USpacer;
    class UTextBlock;
    class UTexture2D;

    // Super Size: 0x268
    // Size: 0x610 (unaligned: 0x60C, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_Button_Ark_Global_Base_C : public WSDK::UUserWidget
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x268
        UBorder* Border_CentralFill{}; // 0x270
        UButton* Button_Main{}; // 0x278
        UHorizontalBox* HorizontalBox_1{}; // 0x280
        UImage* Image_LeftBorder{}; // 0x288
        UImage* Image_LeftFill{}; // 0x290
        UImage* Image_RightBorder{}; // 0x298
        UImage* Image_RightFill{}; // 0x2A0
        UImage* IMG_ButtonIcon{}; // 0x2A8
        USizeBox* SizeBox{}; // 0x2B0
        USpacer* Spacer_164{}; // 0x2B8
        UTextBlock* Text_ButtonMessage{}; // 0x2C0
        FMulticastScriptDelegate OnClick{}; // 0x2C8
        TEnumAsByte<ENUM_ButtonType::Type> ButtonType{}; // 0x2D8
        uint8 padding_1[0x3]{}; // 0x2D9
        float InWidthOverride{}; // 0x2DC
        float InHeightOverride{}; // 0x2E0
        bool UseIcon{}; // 0x2E4
        uint8 padding_2[0x3]{}; // 0x2E5
        UTexture2D* Image{}; // 0x2E8
        FVector2D ImageSize{}; // 0x2F0
        FText Text{}; // 0x2F8
        FSlateFontInfo ButtonFont{}; // 0x310
        float SpaceBetweenIconAndText{}; // 0x368
        uint8 padding_3[0x4]{}; // 0x36C
        FMulticastScriptDelegate OnReleased{}; // 0x370
        FMulticastScriptDelegate OnUnhovered{}; // 0x380
        FMulticastScriptDelegate OnHovered{}; // 0x390
        FMulticastScriptDelegate OnPressed{}; // 0x3A0
        FSTRUCT_FullButtonDesign ButtonDesign{}; // 0x3B0
        bool ForceDebug{}; // 0x608
        TEnumAsByte<ENUM_ButtonStates::Type> DebugState{}; // 0x609
        bool selected{}; // 0x60A
        TEnumAsByte<ENUM_ButtonStates::Type> CurrentButtonState{}; // 0x60B

        // Functions.
        void SetWidgetText(FText InText)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/Buttons/CustomButtonSystem/UI_Button_Ark_Global_Base.UI_Button_Ark_Global_Base_C:SetWidgetText", 24)
            UE_COPY_PROPERTY_CUSTOM(InText, FText, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetButtonColorPreset(TEnumAsByte<ENUM_ButtonStates::Type> State)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/Buttons/CustomButtonSystem/UI_Button_Ark_Global_Base.UI_Button_Ark_Global_Base_C:SetButtonColorPreset", 1)
            UE_COPY_PROPERTY_CUSTOM(State, TEnumAsByte<ENUM_ButtonStates::Type>, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetFillToColor(FSlateColor TintColor)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/Buttons/CustomButtonSystem/UI_Button_Ark_Global_Base.UI_Button_Ark_Global_Base_C:SetFillToColor", 40)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FLinearColor, TintColor.SpecifiedColor, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TEnumAsByte<ESlateColorStylingMode::Type>, TintColor.ColorUseRule, 0x0, 0x10)
            UE_CALL_FUNCTION()
        }
        void SetBorderToColor(FSlateColor TintColor)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/Buttons/CustomButtonSystem/UI_Button_Ark_Global_Base.UI_Button_Ark_Global_Base_C:SetBorderToColor", 40)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FLinearColor, TintColor.SpecifiedColor, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TEnumAsByte<ESlateColorStylingMode::Type>, TintColor.ColorUseRule, 0x0, 0x10)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_Button_Ark_Blue_Button_BrowseMods_K2Node_ComponentBoundEvent_0_OnButtonClickedEvent__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/Buttons/CustomButtonSystem/UI_Button_Ark_Global_Base.UI_Button_Ark_Global_Base_C:BndEvt__UI_Button_Ark_Blue_Button_BrowseMods_K2Node_ComponentBoundEvent_0_OnButtonClickedEvent__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void PreConstruct(bool IsDesignTime)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/Buttons/CustomButtonSystem/UI_Button_Ark_Global_Base.UI_Button_Ark_Global_Base_C:PreConstruct", 1)
            UE_COPY_PROPERTY_CUSTOM(IsDesignTime, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_Button_Ark_Blue_Button_Main_K2Node_ComponentBoundEvent_1_OnButtonPressedEvent__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/Buttons/CustomButtonSystem/UI_Button_Ark_Global_Base.UI_Button_Ark_Global_Base_C:BndEvt__UI_Button_Ark_Blue_Button_Main_K2Node_ComponentBoundEvent_1_OnButtonPressedEvent__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_Button_Ark_Blue_Button_Main_K2Node_ComponentBoundEvent_2_OnButtonHoverEvent__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/Buttons/CustomButtonSystem/UI_Button_Ark_Global_Base.UI_Button_Ark_Global_Base_C:BndEvt__UI_Button_Ark_Blue_Button_Main_K2Node_ComponentBoundEvent_2_OnButtonHoverEvent__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_Button_Ark_Blue_Button_Main_K2Node_ComponentBoundEvent_3_OnButtonHoverEvent__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/Buttons/CustomButtonSystem/UI_Button_Ark_Global_Base.UI_Button_Ark_Global_Base_C:BndEvt__UI_Button_Ark_Blue_Button_Main_K2Node_ComponentBoundEvent_3_OnButtonHoverEvent__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void Tick(FGeometry MyGeometry, float InDeltaTime)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/Buttons/CustomButtonSystem/UI_Button_Ark_Global_Base.UI_Button_Ark_Global_Base_C:Tick", 60)
            UE_COPY_PROPERTY_CUSTOM(InDeltaTime, float, 0x38)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_Button_Ark_Global_Base_Button_Main_K2Node_ComponentBoundEvent_4_OnButtonReleasedEvent__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/Buttons/CustomButtonSystem/UI_Button_Ark_Global_Base.UI_Button_Ark_Global_Base_C:BndEvt__UI_Button_Ark_Global_Base_Button_Main_K2Node_ComponentBoundEvent_4_OnButtonReleasedEvent__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/Buttons/CustomButtonSystem/UI_Button_Ark_Global_Base.UI_Button_Ark_Global_Base_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void SetSelected(bool selected)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/Buttons/CustomButtonSystem/UI_Button_Ark_Global_Base.UI_Button_Ark_Global_Base_C:Set Selected", 1)
            UE_COPY_PROPERTY_CUSTOM(selected, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_UI_Button_Ark_Global_Base(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/Buttons/CustomButtonSystem/UI_Button_Ark_Global_Base.UI_Button_Ark_Global_Base_C:ExecuteUbergraph_UI_Button_Ark_Global_Base", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnPressed__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/Buttons/CustomButtonSystem/UI_Button_Ark_Global_Base.UI_Button_Ark_Global_Base_C:OnPressed__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void OnHovered__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/Buttons/CustomButtonSystem/UI_Button_Ark_Global_Base.UI_Button_Ark_Global_Base_C:OnHovered__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void OnUnhovered__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/Buttons/CustomButtonSystem/UI_Button_Ark_Global_Base.UI_Button_Ark_Global_Base_C:OnUnhovered__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void OnReleased__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/Buttons/CustomButtonSystem/UI_Button_Ark_Global_Base.UI_Button_Ark_Global_Base_C:OnReleased__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void OnClick__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/Buttons/CustomButtonSystem/UI_Button_Ark_Global_Base.UI_Button_Ark_Global_Base_C:OnClick__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
    };


}
