#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/InputCore/Key.hpp>
#include <UE4SS_SDK/Script/SlateCore/Geometry.hpp>
#include <UE4SS_SDK/Script/SlateCore/KeyEvent.hpp>
#include <UE4SS_SDK/Script/SlateCore/SlateBrush.hpp>
#include <UE4SS_SDK/Script/UMG/EventReply.hpp>
#include <UE4SS_SDK/Script/UMG/UserWidget.hpp>
#include <UE4SS_SDK/Script/cfcore_ui/EViewState.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class UButton;
    class UImage;
    class UTextBlock;
    class UTexture2DDynamic;
    class UUI_Button_Ark_Global_Back_C;
    class UUI_ModPage_C;
    class UWidgetAnimation;

    // Super Size: 0x268
    // Size: 0x4F8 (unaligned: 0x4F8, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_ZoomImage_C : public WSDK::UUserWidget
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x268
        UWidgetAnimation* SwitchingImagesEnd{}; // 0x270
        UWidgetAnimation* FadeInOnBeginPlay{}; // 0x278
        UWidgetAnimation* SwitchingImages{}; // 0x280
        UButton* Buttom_Next{}; // 0x288
        UButton* Button_Prev{}; // 0x290
        UImage* IMG_Next{}; // 0x298
        UImage* IMG_Prev{}; // 0x2A0
        UImage* IMG_ScreenshotImg{}; // 0x2A8
        UTextBlock* TEXT_Description{}; // 0x2B0
        UTextBlock* TEXT_PageCounter{}; // 0x2B8
        UUI_Button_Ark_Global_Back_C* UI_Button_Ark_Global_Back_C_0{}; // 0x2C0
        int32 CurrentImageIndex{}; // 0x2C8
        uint8 padding_1[0x4]{}; // 0x2CC
        UUI_ModPage_C* UI_ModPage{}; // 0x2D0
        FSlateBrush CantMoveRightImage{}; // 0x2D8
        FSlateBrush CantMoveLeftImage{}; // 0x360
        FSlateBrush NextArrowImage{}; // 0x3E8
        FSlateBrush PrevArrowImage{}; // 0x470

        // Functions.
        void SequenceEvent__ENTRYPOINTUI_ZoomImage_0()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/Misc/UI_ZoomImage.UI_ZoomImage_C:SequenceEvent__ENTRYPOINTUI_ZoomImage_0", 0)
            UE_CALL_FUNCTION()
        }
        void PlayFadeInOnBeginPlayAnim()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/Misc/UI_ZoomImage.UI_ZoomImage_C:PlayFadeInOnBeginPlayAnim", 0)
            UE_CALL_FUNCTION()
        }
        void UpdateToCurrentImage()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/Misc/UI_ZoomImage.UI_ZoomImage_C:UpdateToCurrentImage", 0)
            UE_CALL_FUNCTION()
        }
        void GetScreenshotsInfo(TArray<UTexture2DDynamic*>& screenshots, TArray<FString>& Descriptions)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/Misc/UI_ZoomImage.UI_ZoomImage_C:GetScreenshotsInfo", 32)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(screenshots, TArray<UTexture2DDynamic*>, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(Descriptions, TArray<FString>, 0x10)
        }
        void UpdateScreenshotDescription()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/Misc/UI_ZoomImage.UI_ZoomImage_C:UpdateScreenshotDescription", 0)
            UE_CALL_FUNCTION()
        }
        void UpdatePageCounter()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/Misc/UI_ZoomImage.UI_ZoomImage_C:UpdatePageCounter", 0)
            UE_CALL_FUNCTION()
        }
        void UpdateScreenshotImage()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/Misc/UI_ZoomImage.UI_ZoomImage_C:UpdateScreenshotImage", 0)
            UE_CALL_FUNCTION()
        }
        void UpdateAllScreenshotInformation()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/Misc/UI_ZoomImage.UI_ZoomImage_C:UpdateAllScreenshotInformation", 0)
            UE_CALL_FUNCTION()
        }
        void UpdateButtonsStyle()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/Misc/UI_ZoomImage.UI_ZoomImage_C:UpdateButtonsStyle", 0)
            UE_CALL_FUNCTION()
        }
        FEventReply OnKeyDown(FGeometry MyGeometry, FKeyEvent InKeyEvent)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/Misc/UI_ZoomImage.UI_ZoomImage_C:OnKeyDown", 296)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FEventReply, 0x70)
        }
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/Misc/UI_ZoomImage.UI_ZoomImage_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void ButtonCall(FKey Key, EViewState State)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/Misc/UI_ZoomImage.UI_ZoomImage_C:ButtonCall", 25)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, Key.KeyName, 0x0, 0x0)
            UE_COPY_PROPERTY_CUSTOM(State, EViewState, 0x18)
            UE_CALL_FUNCTION()
        }
        void BindControllerAction()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/Misc/UI_ZoomImage.UI_ZoomImage_C:BindControllerAction", 0)
            UE_CALL_FUNCTION()
        }
        void GoBack()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/Misc/UI_ZoomImage.UI_ZoomImage_C:GoBack", 0)
            UE_CALL_FUNCTION()
        }
        void PrevImage()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/Misc/UI_ZoomImage.UI_ZoomImage_C:PrevImage", 0)
            UE_CALL_FUNCTION()
        }
        void NextImage()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/Misc/UI_ZoomImage.UI_ZoomImage_C:NextImage", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__ZoomImage_UI_NextImage_K2Node_ComponentBoundEvent_1_OnButtonClickedEvent__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/Misc/UI_ZoomImage.UI_ZoomImage_C:BndEvt__ZoomImage_UI_NextImage_K2Node_ComponentBoundEvent_1_OnButtonClickedEvent__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__ZoomImage_UI_PrevImage_K2Node_ComponentBoundEvent_0_OnButtonClickedEvent__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/Misc/UI_ZoomImage.UI_ZoomImage_C:BndEvt__ZoomImage_UI_PrevImage_K2Node_ComponentBoundEvent_0_OnButtonClickedEvent__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void SequenceEvent_SwapImage()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/Misc/UI_ZoomImage.UI_ZoomImage_C:SequenceEvent_SwapImage", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_ZoomImage_UI_Button_Ark_Global_Back_C_0_K2Node_ComponentBoundEvent_4_OnClick__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/Misc/UI_ZoomImage.UI_ZoomImage_C:BndEvt__UI_ZoomImage_UI_Button_Ark_Global_Back_C_0_K2Node_ComponentBoundEvent_4_OnClick__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void FadeOut()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/Misc/UI_ZoomImage.UI_ZoomImage_C:FadeOut", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_UI_ZoomImage(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/Misc/UI_ZoomImage.UI_ZoomImage_C:ExecuteUbergraph_UI_ZoomImage", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
