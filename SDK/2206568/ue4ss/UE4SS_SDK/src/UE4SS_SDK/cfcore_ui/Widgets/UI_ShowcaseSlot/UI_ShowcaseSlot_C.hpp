#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/SlateCore/Geometry.hpp>
#include <UE4SS_SDK/Script/UMG/UserWidget.hpp>
#include <UE4SS_SDK/Script/cfcore/CarouselItem.hpp>
#include <UE4SS_SDK/Script/cfcore_ui/InstallProgressMod.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>

namespace WSDK
{
    class UBorder;
    class UButton;
    class UImage;
    class UOverlay;
    class UProgressBar;
    class UTexture2DDynamic;
    class UUI_Discovery_C;
    class UUI_WhiteCategoryPreview_C;
    class UWidgetAnimation;

    // Super Size: 0x268
    // Size: 0x888 (unaligned: 0x888, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_ShowcaseSlot_C : public WSDK::UUserWidget
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x268
        UWidgetAnimation* FadeProgressBar{}; // 0x270
        UWidgetAnimation* Hover{}; // 0x278
        UBorder* Boarded_Left{}; // 0x280
        UBorder* Boarder_Right{}; // 0x288
        UBorder* Boarder_Top{}; // 0x290
        UBorder* Border_Down{}; // 0x298
        UButton* Button_GoToModPage{}; // 0x2A0
        UImage* IMG_Showcase{}; // 0x2A8
        UOverlay* Overlay_TagHolder{}; // 0x2B0
        UProgressBar* ProgressBar_Highlight{}; // 0x2B8
        UUI_WhiteCategoryPreview_C* UI_WhiteCategoryPreview{}; // 0x2C0
        bool IsCurrent{}; // 0x2C8
        uint8 padding_1[0x7]{}; // 0x2C9
        UUI_Discovery_C* Discovery{}; // 0x2D0
        FInstallProgressMod ShowcaseModInfo{}; // 0x2D8
        FMulticastScriptDelegate ReadyToStart{}; // 0x7F0
        FCarouselItem CarouselItem{}; // 0x800
        UTexture2DDynamic* IMG_MainImage{}; // 0x878
        UTexture2DDynamic* IMG_Thumbnail{}; // 0x880

        // Functions.
        void OnFail_B8687F5A48265CFC0EB678AEAD6BCBCC(UTexture2DDynamic* Texture)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_ShowcaseSlot.UI_ShowcaseSlot_C:OnFail_B8687F5A48265CFC0EB678AEAD6BCBCC", 8)
            UE_COPY_PROPERTY_CUSTOM(Texture, UTexture2DDynamic*, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnSuccess_B8687F5A48265CFC0EB678AEAD6BCBCC(UTexture2DDynamic* Texture)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_ShowcaseSlot.UI_ShowcaseSlot_C:OnSuccess_B8687F5A48265CFC0EB678AEAD6BCBCC", 8)
            UE_COPY_PROPERTY_CUSTOM(Texture, UTexture2DDynamic*, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnFail_6B8AC8D045F539E0C4B381BD368F2796(UTexture2DDynamic* Texture)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_ShowcaseSlot.UI_ShowcaseSlot_C:OnFail_6B8AC8D045F539E0C4B381BD368F2796", 8)
            UE_COPY_PROPERTY_CUSTOM(Texture, UTexture2DDynamic*, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnSuccess_6B8AC8D045F539E0C4B381BD368F2796(UTexture2DDynamic* Texture)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_ShowcaseSlot.UI_ShowcaseSlot_C:OnSuccess_6B8AC8D045F539E0C4B381BD368F2796", 8)
            UE_COPY_PROPERTY_CUSTOM(Texture, UTexture2DDynamic*, 0x0)
            UE_CALL_FUNCTION()
        }
        void Tick(FGeometry MyGeometry, float InDeltaTime)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_ShowcaseSlot.UI_ShowcaseSlot_C:Tick", 60)
            UE_COPY_PROPERTY_CUSTOM(InDeltaTime, float, 0x38)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_ShowcaseSlot_Button_GoToModPage_K2Node_ComponentBoundEvent_0_OnButtonHoverEvent__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_ShowcaseSlot.UI_ShowcaseSlot_C:BndEvt__UI_ShowcaseSlot_Button_GoToModPage_K2Node_ComponentBoundEvent_0_OnButtonHoverEvent__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_ShowcaseSlot_Button_GoToModPage_K2Node_ComponentBoundEvent_1_OnButtonHoverEvent__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_ShowcaseSlot.UI_ShowcaseSlot_C:BndEvt__UI_ShowcaseSlot_Button_GoToModPage_K2Node_ComponentBoundEvent_1_OnButtonHoverEvent__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void ResetProgressBar()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_ShowcaseSlot.UI_ShowcaseSlot_C:Reset Progress Bar", 0)
            UE_CALL_FUNCTION()
        }
        void SetCurrent()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_ShowcaseSlot.UI_ShowcaseSlot_C:SetCurrent", 0)
            UE_CALL_FUNCTION()
        }
        void NoLongerCurrent()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_ShowcaseSlot.UI_ShowcaseSlot_C:NoLongerCurrent", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_ShowcaseSlot_Button_GoToModPage_K2Node_ComponentBoundEvent_2_OnButtonClickedEvent__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_ShowcaseSlot.UI_ShowcaseSlot_C:BndEvt__UI_ShowcaseSlot_Button_GoToModPage_K2Node_ComponentBoundEvent_2_OnButtonClickedEvent__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void DownloadThumbnail()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_ShowcaseSlot.UI_ShowcaseSlot_C:DownloadThumbnail", 0)
            UE_CALL_FUNCTION()
        }
        void ConstructModShowcase(FCarouselItem InfoCarouseItem, FInstallProgressMod ShowcaseModInfo)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_ShowcaseSlot.UI_ShowcaseSlot_C:ConstructModShowcase", 1424)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FString, InfoCarouseItem.mainTitle, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FString, InfoCarouseItem.subTitle, 0x0, 0x10)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FString, InfoCarouseItem.mainImageUrl, 0x0, 0x20)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FString, InfoCarouseItem.tileImageUrl, 0x0, 0x30)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FString, InfoCarouseItem.customTag, 0x0, 0x40)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FString, InfoCarouseItem.ctaText, 0x0, 0x50)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FCarouselItemDestination, InfoCarouseItem.Destination, 0x0, 0x60)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(ECFCoreCarouselItemLayout, InfoCarouseItem.layout, 0x0, 0x70)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FInstalledMod, ShowcaseModInfo.mod, 0x78, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FLibraryProgress, ShowcaseModInfo.progress, 0x78, 0x440)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(EInstallStatus, ShowcaseModInfo.installStatus, 0x78, 0x481)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(UTexture2DDynamic*, ShowcaseModInfo.DynamicImage, 0x78, 0x488)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TMap<UTexture2D*, FText>, ShowcaseModInfo.ShowcaseImages, 0x78, 0x490)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FScreenshotInfo, ShowcaseModInfo.Screenshots_Info, 0x78, 0x4E0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TArray<FCategory>, ShowcaseModInfo.Categories, 0x78, 0x500)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(UWidget*, ShowcaseModInfo.ModSlotRef, 0x78, 0x510)
            UE_CALL_FUNCTION()
        }
        void DownloadMainImage()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_ShowcaseSlot.UI_ShowcaseSlot_C:DownloadMainImage", 0)
            UE_CALL_FUNCTION()
        }
        void PreConstruct(bool IsDesignTime)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_ShowcaseSlot.UI_ShowcaseSlot_C:PreConstruct", 1)
            UE_COPY_PROPERTY_CUSTOM(IsDesignTime, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_UI_ShowcaseSlot(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_ShowcaseSlot.UI_ShowcaseSlot_C:ExecuteUbergraph_UI_ShowcaseSlot", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void ReadyToStart__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_ShowcaseSlot.UI_ShowcaseSlot_C:ReadyToStart__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
    };


}
