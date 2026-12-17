#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/EInputEvent.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Phoenix/Screen.hpp>
#include <UE4SS_SDK/Script/UMGFocus/EUMGInputAction.hpp>
#include <UE4SS_SDK/Script/cfcore/ThemePage.hpp>
#include <UE4SS_SDK/Script/cfcore_ui/InstallProgressMod.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class UTexture2DDynamic;
    class UUI_BP_AutoSave_C;
    class UUI_BP_ContentCard_C;
    class UUI_BP_FullBackgroundSmoke_C;
    class UUI_BP_Legend_Horizontal_Screen_C;
    class UUI_BP_ModMenuMain_C;
    class UUI_BP_ModSearchParentPage_C;
    class UUI_BP_OfflineMessage_C;
    class UUI_BP_SimpleScrollBox_C;
    class UUI_BP_ThemePageBanner_C;
    class UUniformGridPanel;

    // Super Size: 0x370
    // Size: 0x3E8 (unaligned: 0x3E8, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_BP_Mod_ThemePage_C : public WSDK::UScreen
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x370
        UUI_BP_Legend_Horizontal_Screen_C* Legend{}; // 0x378
        UUI_BP_AutoSave_C* LoadingSpinner{}; // 0x380
        UUI_BP_OfflineMessage_C* OfflineMessage{}; // 0x388
        UUI_BP_ThemePageBanner_C* themeBannerSection{}; // 0x390
        UUI_BP_SimpleScrollBox_C* ThemeSimpleScrollBox{}; // 0x398
        UUniformGridPanel* UGP_Mods{}; // 0x3A0
        UUI_BP_FullBackgroundSmoke_C* UI_BP_FullBackgroundSmoke{}; // 0x3A8
        FString ImageURL{}; // 0x3B0
        bool ImageFinishedLoading{}; // 0x3C0
        uint8 padding_1[0x7]{}; // 0x3C1
        UUI_BP_ModMenuMain_C* MainMenu{}; // 0x3C8
        UUI_BP_ModSearchParentPage_C* ParentPage{}; // 0x3D0
        FMulticastScriptDelegate OnClose{}; // 0x3D8

        // Functions.
        void CreateContentCard(int64 modId, int32 Index)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_Mod_ThemePage.UI_BP_Mod_ThemePage_C:CreateContentCard", 12)
            UE_COPY_PROPERTY_CUSTOM(modId, int64, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Index, int32, 0x8)
            UE_CALL_FUNCTION()
        }
        void PopulateMods(TArray<int64>& modIds)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_Mod_ThemePage.UI_BP_Mod_ThemePage_C:PopulateMods", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(modIds, TArray<int64>, 0x0)
        }
        void UpdateIconsForModData(FInstallProgressMod ModData)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_Mod_ThemePage.UI_BP_Mod_ThemePage_C:UpdateIconsForModData", 1304)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FInstalledMod, ModData.mod, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FLibraryProgress, ModData.progress, 0x0, 0x440)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(EInstallStatus, ModData.installStatus, 0x0, 0x481)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(UTexture2DDynamic*, ModData.DynamicImage, 0x0, 0x488)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TMap<UTexture2D*, FText>, ModData.ShowcaseImages, 0x0, 0x490)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FScreenshotInfo, ModData.Screenshots_Info, 0x0, 0x4E0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TArray<FCategory>, ModData.Categories, 0x0, 0x500)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(UWidget*, ModData.ModSlotRef, 0x0, 0x510)
            UE_CALL_FUNCTION()
        }
        void UpdateModDownloadProgress(int64 modId, int32 progress)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_Mod_ThemePage.UI_BP_Mod_ThemePage_C:UpdateModDownloadProgress", 12)
            UE_COPY_PROPERTY_CUSTOM(modId, int64, 0x0)
            UE_COPY_PROPERTY_CUSTOM(progress, int32, 0x8)
            UE_CALL_FUNCTION()
        }
        void GetContentCardFromModId(int64 modId, UUI_BP_ContentCard_C*& ContentCard)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_Mod_ThemePage.UI_BP_Mod_ThemePage_C:GetContentCardFromModId", 16)
            UE_COPY_PROPERTY_CUSTOM(modId, int64, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ContentCard, UUI_BP_ContentCard_C*, 0x8)
        }
        void OnModCardUnHovered()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_Mod_ThemePage.UI_BP_Mod_ThemePage_C:OnModCardUnHovered", 0)
            UE_CALL_FUNCTION()
        }
        void OnModCardHovered()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_Mod_ThemePage.UI_BP_Mod_ThemePage_C:OnModCardHovered", 0)
            UE_CALL_FUNCTION()
        }
        void UpdateDefaultLegend()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_Mod_ThemePage.UI_BP_Mod_ThemePage_C:UpdateDefaultLegend", 0)
            UE_CALL_FUNCTION()
        }
        void UpdateImage(UTexture2DDynamic* Texture2DDynamic)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_Mod_ThemePage.UI_BP_Mod_ThemePage_C:UpdateImage", 8)
            UE_COPY_PROPERTY_CUSTOM(Texture2DDynamic, UTexture2DDynamic*, 0x0)
            UE_CALL_FUNCTION()
        }
        bool BlueprintOnUMGInputAction(EUMGInputAction InputAction, TEnumAsByte<EInputEvent> InputEvent)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_Mod_ThemePage.UI_BP_Mod_ThemePage_C:BlueprintOnUMGInputAction", 3)
            UE_COPY_PROPERTY_CUSTOM(InputAction, EUMGInputAction, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InputEvent, TEnumAsByte<EInputEvent>, 0x1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x2)
        }
        void Init(FThemePage ThemedPageData, UUI_BP_ModMenuMain_C* NewMainMenu, UUI_BP_ModSearchParentPage_C* ParentPage)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_Mod_ThemePage.UI_BP_Mod_ThemePage_C:Init", 88)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int64, ThemedPageData.ID, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FString, ThemedPageData.bannerUrl, 0x0, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FString, ThemedPageData.mainTitle, 0x0, 0x18)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FString, ThemedPageData.subTitle, 0x0, 0x28)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TArray<int64>, ThemedPageData.modIds, 0x0, 0x38)
            UE_COPY_PROPERTY_CUSTOM(NewMainMenu, UUI_BP_ModMenuMain_C*, 0x48)
            UE_COPY_PROPERTY_CUSTOM(ParentPage, UUI_BP_ModSearchParentPage_C*, 0x50)
            UE_CALL_FUNCTION()
        }
        void OnFail_C33A99164AE2879ACC1A99893B9993B9(UTexture2DDynamic* Texture)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_Mod_ThemePage.UI_BP_Mod_ThemePage_C:OnFail_C33A99164AE2879ACC1A99893B9993B9", 8)
            UE_COPY_PROPERTY_CUSTOM(Texture, UTexture2DDynamic*, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnSuccess_C33A99164AE2879ACC1A99893B9993B9(UTexture2DDynamic* Texture)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_Mod_ThemePage.UI_BP_Mod_ThemePage_C:OnSuccess_C33A99164AE2879ACC1A99893B9993B9", 8)
            UE_COPY_PROPERTY_CUSTOM(Texture, UTexture2DDynamic*, 0x0)
            UE_CALL_FUNCTION()
        }
        void PreConstruct(bool IsDesignTime)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_Mod_ThemePage.UI_BP_Mod_ThemePage_C:PreConstruct", 1)
            UE_COPY_PROPERTY_CUSTOM(IsDesignTime, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_Mod_ThemePage.UI_BP_Mod_ThemePage_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_UI_BP_Mod_ThemePage(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_Mod_ThemePage.UI_BP_Mod_ThemePage_C:ExecuteUbergraph_UI_BP_Mod_ThemePage", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnClose__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_Mod_ThemePage.UI_BP_Mod_ThemePage_C:OnClose__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
    };


}
