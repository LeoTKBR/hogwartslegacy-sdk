#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/cfcore/CFCoreError.hpp>
#include <UE4SS_SDK/Script/cfcore/CFCoreMod.hpp>
#include <UE4SS_SDK/Script/cfcore/CarouselItem.hpp>
#include <UE4SS_SDK/Script/cfcore/Category.hpp>
#include <UE4SS_SDK/Script/cfcore/ModsHighlightsV2.hpp>
#include <UE4SS_SDK/Script/cfcore/ThemePage.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <UE4SS_SDK/cfcore_ui/Widgets/UI_BasePage/UI_BasePage_C.hpp>

namespace WSDK
{
    class UHorizontalBox;
    class UImage;
    class UScrollBox;
    class USizeBox;
    class UTextBlock;
    class UUI_Button_Ark_Global_Install_C;
    class UUI_DiscoveryShelve_C;
    class UUI_GoToBrowseAllMods_C;
    class UUI_PreviewPremium_C;
    class UUI_ShowcaseSlot_C;
    class UUI_SquareCategorieShowcase_C;
    class UUI_WhiteCategoryPreview_C;
    class UUI_Window_SpotlightFeature_C;
    class UWidgetAnimation;

    // Super Size: 0x278
    // Size: 0x480 (unaligned: 0x480, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_Discovery_C : public WSDK::UUI_BasePage_C
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x278
        UWidgetAnimation* FadeIn{}; // 0x280
        UWidgetAnimation* ShowcaseSwapIMG{}; // 0x288
        UHorizontalBox* HorizontalBox_CarouselCate{}; // 0x290
        UImage* Image{}; // 0x298
        UImage* Image_470{}; // 0x2A0
        UImage* IMG_Background{}; // 0x2A8
        UImage* IMG_ShowcasePreview{}; // 0x2B0
        UImage* IMG_ShowcasePreview_Blackness{}; // 0x2B8
        UImage* IMG_ShowcasePreviewFadeIn{}; // 0x2C0
        UScrollBox* ScrollBox_215{}; // 0x2C8
        USizeBox* SizeBox_Categories{}; // 0x2D0
        USizeBox* SizeBox_FULLUI{}; // 0x2D8
        UScrollBox* SizeBox_ShowcaseRow{}; // 0x2E0
        UTextBlock* TEXT_Description{}; // 0x2E8
        UTextBlock* TEXT_PageTitle{}; // 0x2F0
        UTextBlock* TEXT_PageTitle_1{}; // 0x2F8
        UTextBlock* TEXT_PageTitle_2{}; // 0x300
        UTextBlock* TEXT_PageTitle_3{}; // 0x308
        UTextBlock* TEXT_PageTitle_4{}; // 0x310
        UTextBlock* TEXT_PageTitle_5{}; // 0x318
        UUI_Button_Ark_Global_Install_C* UI_Button_Ark_ViewMod{}; // 0x320
        UUI_GoToBrowseAllMods_C* UI_GoToBrowseAllMods_248{}; // 0x328
        UUI_PreviewPremium_C* UI_PreviewPremium_77{}; // 0x330
        UUI_DiscoveryShelve_C* UI_Shelve_HighestRated{}; // 0x338
        UUI_DiscoveryShelve_C* UI_Shelve_Latest{}; // 0x340
        UUI_DiscoveryShelve_C* UI_Shelve_TopPremiumMods{}; // 0x348
        UUI_DiscoveryShelve_C* UI_Shelve_Trending{}; // 0x350
        UUI_ShowcaseSlot_C* UI_ShowcaseSlot_1st{}; // 0x358
        UUI_ShowcaseSlot_C* UI_ShowcaseSlot_2nd{}; // 0x360
        UUI_ShowcaseSlot_C* UI_ShowcaseSlot_3rd{}; // 0x368
        UUI_ShowcaseSlot_C* UI_ShowcaseSlot_4th{}; // 0x370
        UUI_ShowcaseSlot_C* UI_ShowcaseSlot_5th{}; // 0x378
        UUI_SquareCategorieShowcase_C* UI_SquareCategorieShowcase1{}; // 0x380
        UUI_SquareCategorieShowcase_C* UI_SquareCategorieShowcase2{}; // 0x388
        UUI_SquareCategorieShowcase_C* UI_SquareCategorieShowcase3{}; // 0x390
        UUI_SquareCategorieShowcase_C* UI_SquareCategorieShowcase4{}; // 0x398
        UUI_SquareCategorieShowcase_C* UI_SquareCategorieShowcase5{}; // 0x3A0
        UUI_WhiteCategoryPreview_C* UI_WhiteCategoryPreview{}; // 0x3A8
        UUI_WhiteCategoryPreview_C* UI_WhiteCategoryPreview_2{}; // 0x3B0
        UUI_WhiteCategoryPreview_C* UI_WhiteCategoryPreview_3{}; // 0x3B8
        UUI_WhiteCategoryPreview_C* UI_WhiteCategoryPreview_4{}; // 0x3C0
        TArray<UUI_ShowcaseSlot_C*> ListOfShowcaseSlots{}; // 0x3C8
        int32 ShowcaseSlotIndexPreview{}; // 0x3D8
        uint8 padding_1[0x4]{}; // 0x3DC
        TArray<int64> ModID{}; // 0x3E0
        bool ReadyDiscovery{}; // 0x3F0
        uint8 padding_2[0x7]{}; // 0x3F1
        TArray<UUI_SquareCategorieShowcase_C*> CategoriePanels{}; // 0x3F8
        TArray<FCFCoreMod> PremiumMods{}; // 0x408
        TArray<FCategory> CategoriesList{}; // 0x418
        TArray<FCFCoreMod> TrendingMods{}; // 0x428
        TArray<FCFCoreMod> MostDownloadedMods{}; // 0x438
        TArray<FCFCoreMod> LatestMods{}; // 0x448
        UUI_Window_SpotlightFeature_C* SpotlightPreview{}; // 0x458
        TArray<FCarouselItem> carousel{}; // 0x460
        TArray<FThemePage> themePages{}; // 0x470

        // Functions.
        void SequenceEvent__ENTRYPOINTUI_Discovery_0(UImage* IMG_ShowcasePreview)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_Discovery.UI_Discovery_C:SequenceEvent__ENTRYPOINTUI_Discovery_0", 8)
            UE_COPY_PROPERTY_CUSTOM(IMG_ShowcasePreview, UImage*, 0x0)
            UE_CALL_FUNCTION()
        }
        void UpdateCarouselFromMod(UUI_ShowcaseSlot_C* ShowcaseSlot)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_Discovery.UI_Discovery_C:UpdateCarouselFromMod", 8)
            UE_COPY_PROPERTY_CUSTOM(ShowcaseSlot, UUI_ShowcaseSlot_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void StartProgress()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_Discovery.UI_Discovery_C:Start Progress", 0)
            UE_CALL_FUNCTION()
        }
        void IMG_ShowcasePreview_Event(UImage* IMG_ShowcasePreview)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_Discovery.UI_Discovery_C:IMG_ShowcasePreview_Event", 8)
            UE_COPY_PROPERTY_CUSTOM(IMG_ShowcasePreview, UImage*, 0x0)
            UE_CALL_FUNCTION()
        }
        void NextShowcase()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_Discovery.UI_Discovery_C:NextShowcase", 0)
            UE_CALL_FUNCTION()
        }
        void SetToNewCurrentShowcaseSlot(UUI_ShowcaseSlot_C* NewSlot)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_Discovery.UI_Discovery_C:SetToNewCurrentShowcaseSlot", 8)
            UE_COPY_PROPERTY_CUSTOM(NewSlot, UUI_ShowcaseSlot_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void ReloadPage()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_Discovery.UI_Discovery_C:ReloadPage", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_Discovery_UI_Button_Ark_Global_Install_K2Node_ComponentBoundEvent_0_OnReleased__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_Discovery.UI_Discovery_C:BndEvt__UI_Discovery_UI_Button_Ark_Global_Install_K2Node_ComponentBoundEvent_0_OnReleased__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void ReturnFromModPage()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_Discovery.UI_Discovery_C:ReturnFromModPage", 0)
            UE_CALL_FUNCTION()
        }
        void ConstructDiscovery()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_Discovery.UI_Discovery_C:ConstructDiscovery", 0)
            UE_CALL_FUNCTION()
        }
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_Discovery.UI_Discovery_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void OnErrorGetModHighlights(FCFCoreError& Error)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_Discovery.UI_Discovery_C:OnErrorGetModHighlights", 56)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Error, FCFCoreError, 0x0)
        }
        void CreateCarousel()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_Discovery.UI_Discovery_C:CreateCarousel", 0)
            UE_CALL_FUNCTION()
        }
        void CreatePremiumShelve()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_Discovery.UI_Discovery_C:Create Premium Shelve", 0)
            UE_CALL_FUNCTION()
        }
        void CreateTrending()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_Discovery.UI_Discovery_C:CreateTrending", 0)
            UE_CALL_FUNCTION()
        }
        void CreateHighestRated()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_Discovery.UI_Discovery_C:Create HighestRated", 0)
            UE_CALL_FUNCTION()
        }
        void CreateLatest()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_Discovery.UI_Discovery_C:Create Latest", 0)
            UE_CALL_FUNCTION()
        }
        void CreateCategory()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_Discovery.UI_Discovery_C:CreateCategory", 0)
            UE_CALL_FUNCTION()
        }
        void OnErrorGetModsHighlightRest(FCFCoreError& Error)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_Discovery.UI_Discovery_C:OnErrorGetModsHighlightRest", 56)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Error, FCFCoreError, 0x0)
        }
        void OnPressViewAllLatest()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_Discovery.UI_Discovery_C:OnPressViewAllLatest", 0)
            UE_CALL_FUNCTION()
        }
        void OnPressViewAllOnMostDL()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_Discovery.UI_Discovery_C:OnPressViewAllOnMostDL", 0)
            UE_CALL_FUNCTION()
        }
        void StartDiscoveryOnReady()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_Discovery.UI_Discovery_C:StartDiscoveryOnReady", 0)
            UE_CALL_FUNCTION()
        }
        void DestroySpotlightPreview()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_Discovery.UI_Discovery_C:DestroySpotlightPreview", 0)
            UE_CALL_FUNCTION()
        }
        void CustomEvent_0(FModsHighlightsV2& mods)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_Discovery.UI_Discovery_C:CustomEvent_0", 128)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(mods, FModsHighlightsV2, 0x0)
        }
        void CustomEvent(FModsHighlightsV2& mods)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_Discovery.UI_Discovery_C:CustomEvent", 128)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(mods, FModsHighlightsV2, 0x0)
        }
        void OnGetModsInfoSuccess(TArray<FCFCoreMod>& mods)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_Discovery.UI_Discovery_C:OnGetModsInfoSuccess", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(mods, TArray<FCFCoreMod>, 0x0)
        }
        void OnGetModsInfoFail(FCFCoreError& Error)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_Discovery.UI_Discovery_C:OnGetModsInfoFail", 56)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Error, FCFCoreError, 0x0)
        }
        void ExecuteUbergraph_UI_Discovery(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_Discovery.UI_Discovery_C:ExecuteUbergraph_UI_Discovery", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
