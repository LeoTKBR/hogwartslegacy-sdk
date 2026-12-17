#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/ModSupport/UI/Data/E_ContentCardMode/E_ContentCardMode.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Phoenix/PhoenixUserWidget.hpp>
#include <UE4SS_SDK/Script/cfcore/CFCoreApiResponsePagination.hpp>
#include <UE4SS_SDK/Script/cfcore_ui/EGameModsEvent.hpp>
#include <UE4SS_SDK/Script/cfcore_ui/InstallProgressMod.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class UButton;
    class UMaterialInstanceDynamic;
    class UPhoenixImage;
    class UPhoenixTextBlock;
    class USizeBox;
    class UTexture2D;
    class UTexture2DDynamic;
    class UUI_BP_ModSearchParentPage_C;
    class UWidgetAnimation;

    // Super Size: 0x328
    // Size: 0x910 (unaligned: 0x910, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_BP_CategoryCard_C : public WSDK::UPhoenixUserWidget
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x328
        UWidgetAnimation* OnTransitionIn{}; // 0x330
        UWidgetAnimation* ShowSparkles{}; // 0x338
        UWidgetAnimation* StatusIconGlow{}; // 0x340
        UWidgetAnimation* OnButtonHovered{}; // 0x348
        UButton* Button_GoToCategoryPage{}; // 0x350
        UPhoenixImage* cardBacking{}; // 0x358
        UPhoenixImage* categoryImage{}; // 0x360
        UPhoenixTextBlock* categoryTitle{}; // 0x368
        USizeBox* contentSize{}; // 0x370
        UPhoenixImage* goldleafBorder{}; // 0x378
        UPhoenixImage* outlineHighlightBorder{}; // 0x380
        UPhoenixImage* titleBacker{}; // 0x388
        bool ImageFinishedLoading{}; // 0x390
        uint8 padding_1[0x7]{}; // 0x391
        FString ImageURL{}; // 0x398
        FInstallProgressMod InstallProgressMod{}; // 0x3A8
        UUI_BP_ModSearchParentPage_C* ParentPage{}; // 0x8C0
        bool IsServerModsState{}; // 0x8C8
        uint8 padding_2[0x7]{}; // 0x8C9
        TArray<EGameModsEvent> evts{}; // 0x8D0
        bool IsInitialized{}; // 0x8E0
        uint8 padding_3[0x7]{}; // 0x8E1
        UMaterialInstanceDynamic* cardImageMaterial{}; // 0x8E8
        bool isFavorited{}; // 0x8F0
        bool IsHovering{}; // 0x8F1
        bool isActiveMod{}; // 0x8F2
        bool isShowingStats{}; // 0x8F3
        bool isDownloaded{}; // 0x8F4
        bool EnableDownloading{}; // 0x8F5
        bool IsButtonSelected{}; // 0x8F6
        uint8 padding_4[0x1]{}; // 0x8F7
        float CardHeight{}; // 0x8F8
        TEnumAsByte<E_ContentCardMode::Type> CardMode{}; // 0x8FC
        uint8 padding_5[0x3]{}; // 0x8FD
        FString ExtraData{}; // 0x900

        // Functions.
        void GoToCategory()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Buttons/UI_BP_CategoryCard.UI_BP_CategoryCard_C:GoToCategory", 0)
            UE_CALL_FUNCTION()
        }
        void GoToAuthor()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Buttons/UI_BP_CategoryCard.UI_BP_CategoryCard_C:GoToAuthor", 0)
            UE_CALL_FUNCTION()
        }
        void SetTitleText(FString& newText)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Buttons/UI_BP_CategoryCard.UI_BP_CategoryCard_C:SetTitleText", 16)
            UE_COPY_PROPERTY_CUSTOM(newText, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void InitForNoneModContent(bool showStats, FString& TitleText, FString& SubtitleText, UTexture2D* Icon, UTexture2D* cardBack, UTexture2D* CardTitleBack, UTexture2D* IconBig, TEnumAsByte<E_ContentCardMode::Type> NewCardMode, FString& extraData, UUI_BP_ModSearchParentPage_C* NewParentPage)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Buttons/UI_BP_CategoryCard.UI_BP_CategoryCard_C:InitForNoneModContent", 104)
            UE_COPY_PROPERTY_CUSTOM(showStats, bool, 0x0)
            UE_COPY_PROPERTY_CUSTOM(TitleText, FString, 0x8)
            UE_COPY_PROPERTY_CUSTOM(SubtitleText, FString, 0x18)
            UE_COPY_PROPERTY_CUSTOM(Icon, UTexture2D*, 0x28)
            UE_COPY_PROPERTY_CUSTOM(cardBack, UTexture2D*, 0x30)
            UE_COPY_PROPERTY_CUSTOM(CardTitleBack, UTexture2D*, 0x38)
            UE_COPY_PROPERTY_CUSTOM(IconBig, UTexture2D*, 0x40)
            UE_COPY_PROPERTY_CUSTOM(NewCardMode, TEnumAsByte<E_ContentCardMode::Type>, 0x48)
            UE_COPY_PROPERTY_CUSTOM(extraData, FString, 0x50)
            UE_COPY_PROPERTY_CUSTOM(NewParentPage, UUI_BP_ModSearchParentPage_C*, 0x60)
            UE_CALL_FUNCTION()
        }
        void SetCardHeight(float Height)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Buttons/UI_BP_CategoryCard.UI_BP_CategoryCard_C:SetCardHeight", 4)
            UE_COPY_PROPERTY_CUSTOM(Height, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void CheckPlayStatusGlowAnimation()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Buttons/UI_BP_CategoryCard.UI_BP_CategoryCard_C:CheckPlayStatusGlowAnimation", 0)
            UE_CALL_FUNCTION()
        }
        void UpdateHover()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Buttons/UI_BP_CategoryCard.UI_BP_CategoryCard_C:UpdateHover", 0)
            UE_CALL_FUNCTION()
        }
        void InitCardImage()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Buttons/UI_BP_CategoryCard.UI_BP_CategoryCard_C:InitCardImage", 0)
            UE_CALL_FUNCTION()
        }
        bool OnEventBroadcasted(EGameModsEvent evt, TArray<FInstallProgressMod>& ModsList, FCFCoreApiResponsePagination& pagination)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Buttons/UI_BP_CategoryCard.UI_BP_CategoryCard_C:OnEventBroadcasted", 41)
            UE_COPY_PROPERTY_CUSTOM(evt, EGameModsEvent, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ModsList, TArray<FInstallProgressMod>, 0x8)
            UE_COPY_OUT_PROPERTY_CUSTOM(pagination, FCFCoreApiResponsePagination, 0x18)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x28)
        }
        void UpdateCategoryImage()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Buttons/UI_BP_CategoryCard.UI_BP_CategoryCard_C:UpdateCategoryImage", 0)
            UE_CALL_FUNCTION()
        }
        void Init(FInstallProgressMod NewInstallProgressMod, UUI_BP_ModSearchParentPage_C* NewParentPage, bool Force)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Buttons/UI_BP_CategoryCard.UI_BP_CategoryCard_C:Init", 1313)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FInstalledMod, NewInstallProgressMod.mod, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FLibraryProgress, NewInstallProgressMod.progress, 0x0, 0x440)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(EInstallStatus, NewInstallProgressMod.installStatus, 0x0, 0x481)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(UTexture2DDynamic*, NewInstallProgressMod.DynamicImage, 0x0, 0x488)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TMap<UTexture2D*, FText>, NewInstallProgressMod.ShowcaseImages, 0x0, 0x490)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FScreenshotInfo, NewInstallProgressMod.Screenshots_Info, 0x0, 0x4E0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TArray<FCategory>, NewInstallProgressMod.Categories, 0x0, 0x500)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(UWidget*, NewInstallProgressMod.ModSlotRef, 0x0, 0x510)
            UE_COPY_PROPERTY_CUSTOM(NewParentPage, UUI_BP_ModSearchParentPage_C*, 0x518)
            UE_COPY_PROPERTY_CUSTOM(Force, bool, 0x520)
            UE_CALL_FUNCTION()
        }
        void UpdateDisplayName()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Buttons/UI_BP_CategoryCard.UI_BP_CategoryCard_C:UpdateDisplayName", 0)
            UE_CALL_FUNCTION()
        }
        void OnFail_E7038EEE4A3F3371FA1C97A4DE505B50(UTexture2DDynamic* Texture)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Buttons/UI_BP_CategoryCard.UI_BP_CategoryCard_C:OnFail_E7038EEE4A3F3371FA1C97A4DE505B50", 8)
            UE_COPY_PROPERTY_CUSTOM(Texture, UTexture2DDynamic*, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnSuccess_E7038EEE4A3F3371FA1C97A4DE505B50(UTexture2DDynamic* Texture)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Buttons/UI_BP_CategoryCard.UI_BP_CategoryCard_C:OnSuccess_E7038EEE4A3F3371FA1C97A4DE505B50", 8)
            UE_COPY_PROPERTY_CUSTOM(Texture, UTexture2DDynamic*, 0x0)
            UE_CALL_FUNCTION()
        }
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Buttons/UI_BP_CategoryCard.UI_BP_CategoryCard_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__GameSlot_Button_53_K2Node_ComponentBoundEvent_0_OnButtonClickedEvent__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Buttons/UI_BP_CategoryCard.UI_BP_CategoryCard_C:BndEvt__GameSlot_Button_53_K2Node_ComponentBoundEvent_0_OnButtonClickedEvent__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void EventViewModPage()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Buttons/UI_BP_CategoryCard.UI_BP_CategoryCard_C:Event View Mod Page", 0)
            UE_CALL_FUNCTION()
        }
        void PreConstruct(bool IsDesignTime)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Buttons/UI_BP_CategoryCard.UI_BP_CategoryCard_C:PreConstruct", 1)
            UE_COPY_PROPERTY_CUSTOM(IsDesignTime, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void RequestDownloadImage(FString& URLString)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Buttons/UI_BP_CategoryCard.UI_BP_CategoryCard_C:RequestDownloadImage", 16)
            UE_COPY_PROPERTY_CUSTOM(URLString, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_ContentCard_Button_GoToModPage_K2Node_ComponentBoundEvent_0_OnButtonHoverEvent__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Buttons/UI_BP_CategoryCard.UI_BP_CategoryCard_C:BndEvt__UI_BP_ContentCard_Button_GoToModPage_K2Node_ComponentBoundEvent_0_OnButtonHoverEvent__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_ContentCard_Button_GoToModPage_K2Node_ComponentBoundEvent_2_OnButtonHoverEvent__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Buttons/UI_BP_CategoryCard.UI_BP_CategoryCard_C:BndEvt__UI_BP_ContentCard_Button_GoToModPage_K2Node_ComponentBoundEvent_2_OnButtonHoverEvent__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void TransitionIn(float Duration)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Buttons/UI_BP_CategoryCard.UI_BP_CategoryCard_C:TransitionIn", 4)
            UE_COPY_PROPERTY_CUSTOM(Duration, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_UI_BP_CategoryCard(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Buttons/UI_BP_CategoryCard.UI_BP_CategoryCard_C:ExecuteUbergraph_UI_BP_CategoryCard", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
