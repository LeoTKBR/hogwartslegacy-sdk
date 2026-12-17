#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Phoenix/PhoenixUserWidget.hpp>
#include <UE4SS_SDK/Script/Slate/ETextJustify.hpp>
#include <UE4SS_SDK/Script/cfcore_ui/InstallProgressMod.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class UButton;
    class UImage;
    class UMaterialInstanceDynamic;
    class UPhoenixImage;
    class UPhoenixTextBlock;
    class UProgressBar;
    class UTexture2D;
    class UTexture2DDynamic;
    class UUI_BP_FeatureCard_C;
    class UUI_BP_MenuTextButton_C;
    class UUI_BP_ModSearchParentPage_C;
    class UWidgetAnimation;

    // Super Size: 0x328
    // Size: 0x950 (unaligned: 0x949, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_BP_FeatureCard_C : public WSDK::UPhoenixUserWidget
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x328
        UWidgetAnimation* Anim_ScaleWidget{}; // 0x330
        UWidgetAnimation* Anim_FillProgress{}; // 0x338
        UWidgetAnimation* Anim_CarouselIntro{}; // 0x340
        UWidgetAnimation* TransitionInImageContent{}; // 0x348
        UWidgetAnimation* OnButtonHovered{}; // 0x350
        UPhoenixImage* cardBacking{}; // 0x358
        UImage* cardImageBacking{}; // 0x360
        UImage* cardImageContent{}; // 0x368
        UImage* cardImageVignette{}; // 0x370
        UImage* goldleafBorder{}; // 0x378
        UImage* outlineHighlightBorder{}; // 0x380
        UProgressBar* PB_Carousel{}; // 0x388
        UButton* TheButton{}; // 0x390
        UPhoenixTextBlock* TheText{}; // 0x398
        FString ButtonText{}; // 0x3A0
        TEnumAsByte<ETextJustify::Type> ButtonTextJustification{}; // 0x3B0
        bool IsButtonSelected{}; // 0x3B1
        bool TranslateButtonText{}; // 0x3B2
        uint8 padding_1[0x5]{}; // 0x3B3
        UTexture2D* buttonImage{}; // 0x3B8
        UMaterialInstanceDynamic* cardImageMaterial{}; // 0x3C0
        int64 modId{}; // 0x3C8
        UUI_BP_ModSearchParentPage_C* ParentPage{}; // 0x3D0
        FString ImageURL{}; // 0x3D8
        bool ImageFinishedLoading{}; // 0x3E8
        uint8 padding_2[0x7]{}; // 0x3E9
        FInstallProgressMod InstallProgressMod{}; // 0x3F0
        FMulticastScriptDelegate OnFeatureCardInitialized{}; // 0x908
        FMulticastScriptDelegate OnFeatureCardClicked{}; // 0x918
        FMulticastScriptDelegate OnHovered{}; // 0x928
        FMulticastScriptDelegate OnUnhovered{}; // 0x938
        bool IsSelectedByCarousel{}; // 0x948

        // Functions.
        void SetCarouselState(bool IsSelectedByCarousel, float TimeBetweenTransitions)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Buttons/UI_BP_FeatureCard.UI_BP_FeatureCard_C:SetCarouselState", 8)
            UE_COPY_PROPERTY_CUSTOM(IsSelectedByCarousel, bool, 0x0)
            UE_COPY_PROPERTY_CUSTOM(TimeBetweenTransitions, float, 0x4)
            UE_CALL_FUNCTION()
        }
        void FormatTitle(FString& Title, FString& NewTitle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Buttons/UI_BP_FeatureCard.UI_BP_FeatureCard_C:Format Title", 32)
            UE_COPY_PROPERTY_CUSTOM(Title, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(NewTitle, FString, 0x10)
        }
        void UpdateContent(FInstallProgressMod NewInstallProgressMod)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Buttons/UI_BP_FeatureCard.UI_BP_FeatureCard_C:UpdateContent", 1304)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FInstalledMod, NewInstallProgressMod.mod, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FLibraryProgress, NewInstallProgressMod.progress, 0x0, 0x440)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(EInstallStatus, NewInstallProgressMod.installStatus, 0x0, 0x481)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(UTexture2DDynamic*, NewInstallProgressMod.DynamicImage, 0x0, 0x488)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TMap<UTexture2D*, FText>, NewInstallProgressMod.ShowcaseImages, 0x0, 0x490)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FScreenshotInfo, NewInstallProgressMod.Screenshots_Info, 0x0, 0x4E0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TArray<FCategory>, NewInstallProgressMod.Categories, 0x0, 0x500)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(UWidget*, NewInstallProgressMod.ModSlotRef, 0x0, 0x510)
            UE_CALL_FUNCTION()
        }
        void OnModIdSearchComplete(int64 ResponseModId)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Buttons/UI_BP_FeatureCard.UI_BP_FeatureCard_C:OnModIdSearchComplete", 8)
            UE_COPY_PROPERTY_CUSTOM(ResponseModId, int64, 0x0)
            UE_CALL_FUNCTION()
        }
        void InitContent(int64 NewModId, UUI_BP_ModSearchParentPage_C* NewParentPage)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Buttons/UI_BP_FeatureCard.UI_BP_FeatureCard_C:InitContent", 16)
            UE_COPY_PROPERTY_CUSTOM(NewModId, int64, 0x0)
            UE_COPY_PROPERTY_CUSTOM(NewParentPage, UUI_BP_ModSearchParentPage_C*, 0x8)
            UE_CALL_FUNCTION()
        }
        void PlayTransitionInImageContent()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Buttons/UI_BP_FeatureCard.UI_BP_FeatureCard_C:PlayTransitionInImageContent", 0)
            UE_CALL_FUNCTION()
        }
        void Initialization()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Buttons/UI_BP_FeatureCard.UI_BP_FeatureCard_C:Initialization", 0)
            UE_CALL_FUNCTION()
        }
        void InitCardImageMaterial()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Buttons/UI_BP_FeatureCard.UI_BP_FeatureCard_C:InitCardImageMaterial", 0)
            UE_CALL_FUNCTION()
        }
        void SetButtonImage(UTexture2D* buttonImage)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Buttons/UI_BP_FeatureCard.UI_BP_FeatureCard_C:SetButtonImage", 8)
            UE_COPY_PROPERTY_CUSTOM(buttonImage, UTexture2D*, 0x0)
            UE_CALL_FUNCTION()
        }
        void HandleUnhovered(UUI_BP_MenuTextButton_C* Button, bool JustChangeHighjlight)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Buttons/UI_BP_FeatureCard.UI_BP_FeatureCard_C:HandleUnhovered", 9)
            UE_COPY_PROPERTY_CUSTOM(Button, UUI_BP_MenuTextButton_C*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(JustChangeHighjlight, bool, 0x8)
            UE_CALL_FUNCTION()
        }
        void HandleHovered(UUI_BP_MenuTextButton_C* Button, bool JustChangeHighlight)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Buttons/UI_BP_FeatureCard.UI_BP_FeatureCard_C:HandleHovered", 9)
            UE_COPY_PROPERTY_CUSTOM(Button, UUI_BP_MenuTextButton_C*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(JustChangeHighlight, bool, 0x8)
            UE_CALL_FUNCTION()
        }
        void Hovered(bool CurrentlyHovered)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Buttons/UI_BP_FeatureCard.UI_BP_FeatureCard_C:Hovered", 1)
            UE_COPY_PROPERTY_CUSTOM(CurrentlyHovered, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetButtonText(FString& ButtonText)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Buttons/UI_BP_FeatureCard.UI_BP_FeatureCard_C:SetButtonText", 16)
            UE_COPY_PROPERTY_CUSTOM(ButtonText, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnFail_6259D92F4AFBFF68492567AFDC0D1930(UTexture2DDynamic* Texture)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Buttons/UI_BP_FeatureCard.UI_BP_FeatureCard_C:OnFail_6259D92F4AFBFF68492567AFDC0D1930", 8)
            UE_COPY_PROPERTY_CUSTOM(Texture, UTexture2DDynamic*, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnSuccess_6259D92F4AFBFF68492567AFDC0D1930(UTexture2DDynamic* Texture)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Buttons/UI_BP_FeatureCard.UI_BP_FeatureCard_C:OnSuccess_6259D92F4AFBFF68492567AFDC0D1930", 8)
            UE_COPY_PROPERTY_CUSTOM(Texture, UTexture2DDynamic*, 0x0)
            UE_CALL_FUNCTION()
        }
        void PreConstruct(bool IsDesignTime)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Buttons/UI_BP_FeatureCard.UI_BP_FeatureCard_C:PreConstruct", 1)
            UE_COPY_PROPERTY_CUSTOM(IsDesignTime, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_ModInstallButton_TheButton_K2Node_ComponentBoundEvent_3_OnButtonClickedEvent__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Buttons/UI_BP_FeatureCard.UI_BP_FeatureCard_C:BndEvt__UI_BP_ModInstallButton_TheButton_K2Node_ComponentBoundEvent_3_OnButtonClickedEvent__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_ModInstallButton_TheButton_K2Node_ComponentBoundEvent_5_OnButtonHoverEvent__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Buttons/UI_BP_FeatureCard.UI_BP_FeatureCard_C:BndEvt__UI_BP_ModInstallButton_TheButton_K2Node_ComponentBoundEvent_5_OnButtonHoverEvent__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_ModInstallButton_TheButton_K2Node_ComponentBoundEvent_6_OnButtonHoverEvent__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Buttons/UI_BP_FeatureCard.UI_BP_FeatureCard_C:BndEvt__UI_BP_ModInstallButton_TheButton_K2Node_ComponentBoundEvent_6_OnButtonHoverEvent__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void InitWithFeatureInfo()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Buttons/UI_BP_FeatureCard.UI_BP_FeatureCard_C:InitWithFeatureInfo", 0)
            UE_CALL_FUNCTION()
        }
        void RequestDownloadImage(FString& URLString)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Buttons/UI_BP_FeatureCard.UI_BP_FeatureCard_C:RequestDownloadImage", 16)
            UE_COPY_PROPERTY_CUSTOM(URLString, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_UI_BP_FeatureCard(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Buttons/UI_BP_FeatureCard.UI_BP_FeatureCard_C:ExecuteUbergraph_UI_BP_FeatureCard", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnUnhovered__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Buttons/UI_BP_FeatureCard.UI_BP_FeatureCard_C:OnUnhovered__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void OnHovered__DelegateSignature(UUI_BP_FeatureCard_C* FeatureCard)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Buttons/UI_BP_FeatureCard.UI_BP_FeatureCard_C:OnHovered__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(FeatureCard, UUI_BP_FeatureCard_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnFeatureCardClicked__DelegateSignature(UUI_BP_FeatureCard_C* FeatureCard)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Buttons/UI_BP_FeatureCard.UI_BP_FeatureCard_C:OnFeatureCardClicked__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(FeatureCard, UUI_BP_FeatureCard_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnFeatureCardInitialized__DelegateSignature(UUI_BP_FeatureCard_C* FeatureCard)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Buttons/UI_BP_FeatureCard.UI_BP_FeatureCard_C:OnFeatureCardInitialized__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(FeatureCard, UUI_BP_FeatureCard_C*, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
