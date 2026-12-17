#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector2D.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Phoenix/SettingsTabWidget.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class UUI_BP_Legend_Horizontal_Screen_C;
    class UUI_BP_MenuTextButton_C;
    class UUserWidget;
    class UWidgetAnimation;

    // Super Size: 0x3F0
    // Size: 0x540 (unaligned: 0x540, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_BP_LanguageSelect_C : public WSDK::USettingsTabWidget
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x3F0
        UWidgetAnimation* showDetails{}; // 0x3F8
        UUI_BP_MenuTextButton_C* LB_Arabic{}; // 0x400
        UUI_BP_MenuTextButton_C* LB_Chinese{}; // 0x408
        UUI_BP_MenuTextButton_C* LB_Chinese_Simp{}; // 0x410
        UUI_BP_MenuTextButton_C* LB_English{}; // 0x418
        UUI_BP_MenuTextButton_C* LB_French{}; // 0x420
        UUI_BP_MenuTextButton_C* LB_German{}; // 0x428
        UUI_BP_MenuTextButton_C* LB_Italian{}; // 0x430
        UUI_BP_MenuTextButton_C* LB_Japanese{}; // 0x438
        UUI_BP_MenuTextButton_C* LB_Korean{}; // 0x440
        UUI_BP_MenuTextButton_C* LB_Polish{}; // 0x448
        UUI_BP_MenuTextButton_C* LB_Portuguese{}; // 0x450
        UUI_BP_MenuTextButton_C* LB_Russian{}; // 0x458
        UUI_BP_MenuTextButton_C* LB_Spanish{}; // 0x460
        UUI_BP_MenuTextButton_C* LB_Spanish_LA{}; // 0x468
        UUI_BP_Legend_Horizontal_Screen_C* Legend{}; // 0x470
        TArray<UUI_BP_MenuTextButton_C*> LanguageButtonArray{}; // 0x478
        TMap<UUI_BP_MenuTextButton_C*, FString> LanguageButtonMap{}; // 0x488
        TMap<FString, UUI_BP_MenuTextButton_C*> LanguageMap{}; // 0x4D8
        UUI_BP_MenuTextButton_C* currentLanguageButton{}; // 0x528
        FMulticastScriptDelegate LanguageSelected{}; // 0x530

        // Functions.
        void GetAsyncWrapperRenderSize(FVector2D& RenderSize)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/Settings/UI_BP_LanguageSelect.UI_BP_LanguageSelect_C:GetAsyncWrapperRenderSize", 8)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(RenderSize, FVector2D, 0x0)
        }
        void SetOSTLanguage(UUI_BP_MenuTextButton_C* SelectedButton)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/Settings/UI_BP_LanguageSelect.UI_BP_LanguageSelect_C:SetOSTLanguage", 8)
            UE_COPY_PROPERTY_CUSTOM(SelectedButton, UUI_BP_MenuTextButton_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void InEditorPostConstruct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/Settings/UI_BP_LanguageSelect.UI_BP_LanguageSelect_C:InEditorPostConstruct", 0)
            UE_CALL_FUNCTION()
        }
        void SetParent(UUserWidget* Parent)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/Settings/UI_BP_LanguageSelect.UI_BP_LanguageSelect_C:SetParent", 8)
            UE_COPY_PROPERTY_CUSTOM(Parent, UUserWidget*, 0x0)
            UE_CALL_FUNCTION()
        }
        void Initialize()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/Settings/UI_BP_LanguageSelect.UI_BP_LanguageSelect_C:Initialize", 0)
            UE_CALL_FUNCTION()
        }
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/Settings/UI_BP_LanguageSelect.UI_BP_LanguageSelect_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_LanguageSelect_LB_Arabic_K2Node_ComponentBoundEvent_0_MenuTextButtonClicked__DelegateSignature(UUI_BP_MenuTextButton_C* Button)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/Settings/UI_BP_LanguageSelect.UI_BP_LanguageSelect_C:BndEvt__UI_BP_LanguageSelect_LB_Arabic_K2Node_ComponentBoundEvent_0_MenuTextButtonClicked__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(Button, UUI_BP_MenuTextButton_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_LanguageSelect_LB_Chinese_K2Node_ComponentBoundEvent_1_MenuTextButtonClicked__DelegateSignature(UUI_BP_MenuTextButton_C* Button)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/Settings/UI_BP_LanguageSelect.UI_BP_LanguageSelect_C:BndEvt__UI_BP_LanguageSelect_LB_Chinese_K2Node_ComponentBoundEvent_1_MenuTextButtonClicked__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(Button, UUI_BP_MenuTextButton_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_LanguageSelect_LB_Chinese_Simp_K2Node_ComponentBoundEvent_2_MenuTextButtonClicked__DelegateSignature(UUI_BP_MenuTextButton_C* Button)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/Settings/UI_BP_LanguageSelect.UI_BP_LanguageSelect_C:BndEvt__UI_BP_LanguageSelect_LB_Chinese_Simp_K2Node_ComponentBoundEvent_2_MenuTextButtonClicked__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(Button, UUI_BP_MenuTextButton_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_LanguageSelect_LB_English_K2Node_ComponentBoundEvent_3_MenuTextButtonClicked__DelegateSignature(UUI_BP_MenuTextButton_C* Button)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/Settings/UI_BP_LanguageSelect.UI_BP_LanguageSelect_C:BndEvt__UI_BP_LanguageSelect_LB_English_K2Node_ComponentBoundEvent_3_MenuTextButtonClicked__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(Button, UUI_BP_MenuTextButton_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_LanguageSelect_LB_French_K2Node_ComponentBoundEvent_4_MenuTextButtonClicked__DelegateSignature(UUI_BP_MenuTextButton_C* Button)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/Settings/UI_BP_LanguageSelect.UI_BP_LanguageSelect_C:BndEvt__UI_BP_LanguageSelect_LB_French_K2Node_ComponentBoundEvent_4_MenuTextButtonClicked__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(Button, UUI_BP_MenuTextButton_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_LanguageSelect_LB_German_K2Node_ComponentBoundEvent_5_MenuTextButtonClicked__DelegateSignature(UUI_BP_MenuTextButton_C* Button)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/Settings/UI_BP_LanguageSelect.UI_BP_LanguageSelect_C:BndEvt__UI_BP_LanguageSelect_LB_German_K2Node_ComponentBoundEvent_5_MenuTextButtonClicked__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(Button, UUI_BP_MenuTextButton_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_LanguageSelect_LB_Italian_K2Node_ComponentBoundEvent_6_MenuTextButtonClicked__DelegateSignature(UUI_BP_MenuTextButton_C* Button)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/Settings/UI_BP_LanguageSelect.UI_BP_LanguageSelect_C:BndEvt__UI_BP_LanguageSelect_LB_Italian_K2Node_ComponentBoundEvent_6_MenuTextButtonClicked__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(Button, UUI_BP_MenuTextButton_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_LanguageSelect_LB_Japanese_K2Node_ComponentBoundEvent_7_MenuTextButtonClicked__DelegateSignature(UUI_BP_MenuTextButton_C* Button)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/Settings/UI_BP_LanguageSelect.UI_BP_LanguageSelect_C:BndEvt__UI_BP_LanguageSelect_LB_Japanese_K2Node_ComponentBoundEvent_7_MenuTextButtonClicked__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(Button, UUI_BP_MenuTextButton_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_LanguageSelect_LB_Korean_K2Node_ComponentBoundEvent_8_MenuTextButtonClicked__DelegateSignature(UUI_BP_MenuTextButton_C* Button)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/Settings/UI_BP_LanguageSelect.UI_BP_LanguageSelect_C:BndEvt__UI_BP_LanguageSelect_LB_Korean_K2Node_ComponentBoundEvent_8_MenuTextButtonClicked__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(Button, UUI_BP_MenuTextButton_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_LanguageSelect_LB_Polish_K2Node_ComponentBoundEvent_9_MenuTextButtonClicked__DelegateSignature(UUI_BP_MenuTextButton_C* Button)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/Settings/UI_BP_LanguageSelect.UI_BP_LanguageSelect_C:BndEvt__UI_BP_LanguageSelect_LB_Polish_K2Node_ComponentBoundEvent_9_MenuTextButtonClicked__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(Button, UUI_BP_MenuTextButton_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_LanguageSelect_LB_Portuguese_K2Node_ComponentBoundEvent_10_MenuTextButtonClicked__DelegateSignature(UUI_BP_MenuTextButton_C* Button)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/Settings/UI_BP_LanguageSelect.UI_BP_LanguageSelect_C:BndEvt__UI_BP_LanguageSelect_LB_Portuguese_K2Node_ComponentBoundEvent_10_MenuTextButtonClicked__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(Button, UUI_BP_MenuTextButton_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_LanguageSelect_LB_Russian_K2Node_ComponentBoundEvent_11_MenuTextButtonClicked__DelegateSignature(UUI_BP_MenuTextButton_C* Button)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/Settings/UI_BP_LanguageSelect.UI_BP_LanguageSelect_C:BndEvt__UI_BP_LanguageSelect_LB_Russian_K2Node_ComponentBoundEvent_11_MenuTextButtonClicked__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(Button, UUI_BP_MenuTextButton_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_LanguageSelect_LB_Spanish_K2Node_ComponentBoundEvent_12_MenuTextButtonClicked__DelegateSignature(UUI_BP_MenuTextButton_C* Button)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/Settings/UI_BP_LanguageSelect.UI_BP_LanguageSelect_C:BndEvt__UI_BP_LanguageSelect_LB_Spanish_K2Node_ComponentBoundEvent_12_MenuTextButtonClicked__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(Button, UUI_BP_MenuTextButton_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_LanguageSelect_LB_Spanish_LA_K2Node_ComponentBoundEvent_13_MenuTextButtonClicked__DelegateSignature(UUI_BP_MenuTextButton_C* Button)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/Settings/UI_BP_LanguageSelect.UI_BP_LanguageSelect_C:BndEvt__UI_BP_LanguageSelect_LB_Spanish_LA_K2Node_ComponentBoundEvent_13_MenuTextButtonClicked__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(Button, UUI_BP_MenuTextButton_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_UI_BP_LanguageSelect(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/Settings/UI_BP_LanguageSelect.UI_BP_LanguageSelect_C:ExecuteUbergraph_UI_BP_LanguageSelect", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void LanguageSelected__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/Settings/UI_BP_LanguageSelect.UI_BP_LanguageSelect_C:LanguageSelected__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
    };


}
