#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/UMG/UserWidget.hpp>
#include <UE4SS_SDK/Script/cfcore/CFCoreError.hpp>
#include <UE4SS_SDK/Script/cfcore/Category.hpp>
#include <UE4SS_SDK/Script/cfcore/InstalledMod.hpp>
#include <UE4SS_SDK/Script/cfcore_ui/InstallProgressMod.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/FText.hpp>

namespace WSDK
{
    class UHorizontalBox;
    class UUI_Button_ClassCategory_C;
    class UUI_ParentBrowser_C;
    class UUI_StoreMenu_C;

    // Super Size: 0x268
    // Size: 0x340 (unaligned: 0x340, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_ClassCategorySelect_C : public WSDK::UUserWidget
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x268
        UHorizontalBox* HorizontalBox_Main{}; // 0x270
        FMulticastScriptDelegate OnSelectionChanged_ED{}; // 0x278
        TArray<FCategory> ClassCategories{}; // 0x288
        UUI_ParentBrowser_C* UI_ParentPageWIdget{}; // 0x298
        TArray<UUI_Button_ClassCategory_C*> ClassCategoriesButtons{}; // 0x2A0
        FCategory CurrentClassCategory{}; // 0x2B0
        FMulticastScriptDelegate OnClassesInit{}; // 0x328
        UUI_StoreMenu_C* UI_StoreMenu{}; // 0x338

        // Functions.
        void DoesModBelongToCategory(FInstalledMod ModList, FCategory Category, bool& IsPresent)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/Categories/UI_ClassCategorySelect.UI_ClassCategorySelect_C:DoesModBelongToCategory", 1209)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FDateTime, ModList.dateInstalled, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FDateTime, ModList.dateUpdated, 0x0, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(EInstalledModStatus, ModList.status, 0x0, 0x10)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FString, ModList.pathOnDisk, 0x0, 0x18)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, ModList.Enabled, 0x0, 0x28)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FCFCoreMod, ModList.details, 0x0, 0x30)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FFile, ModList.installedFile, 0x0, 0x228)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FFile, ModList.latestUpdatedFile, 0x0, 0x330)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, ModList.dynamicContent, 0x0, 0x438)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int64, Category.ID, 0x440, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int64, Category.gameId, 0x440, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FString, Category.Name, 0x440, 0x10)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FString, Category.slug, 0x440, 0x20)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FString, Category.URL, 0x440, 0x30)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FString, Category.iconUrl, 0x440, 0x40)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FDateTime, Category.dateModified, 0x440, 0x50)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, Category.isClass, 0x440, 0x58)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int64, Category.classId, 0x440, 0x60)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int64, Category.parentCategoryId, 0x440, 0x68)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, Category.displayIndex, 0x440, 0x70)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(IsPresent, bool, 0x4B8)
        }
        void FilterToModsOfClass(TArray<FInstallProgressMod>& ModList, FCategory Category, TArray<FInstallProgressMod>& ListOfMods)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/Categories/UI_ClassCategorySelect.UI_ClassCategorySelect_C:FilterToModsOfClass", 152)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int64, Category.ID, 0x10, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int64, Category.gameId, 0x10, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FString, Category.Name, 0x10, 0x10)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FString, Category.slug, 0x10, 0x20)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FString, Category.URL, 0x10, 0x30)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FString, Category.iconUrl, 0x10, 0x40)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FDateTime, Category.dateModified, 0x10, 0x50)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, Category.isClass, 0x10, 0x58)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int64, Category.classId, 0x10, 0x60)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int64, Category.parentCategoryId, 0x10, 0x68)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, Category.displayIndex, 0x10, 0x70)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ModList, TArray<FInstallProgressMod>, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(ListOfMods, TArray<FInstallProgressMod>, 0x88)
        }
        void CheckNumOfModsInEachClass(FCategory Category, int32& NumberInInt, FText& NumberInTXT)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/Categories/UI_ClassCategorySelect.UI_ClassCategorySelect_C:Check Num Of Mods In Each Class", 152)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int64, Category.ID, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int64, Category.gameId, 0x0, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FString, Category.Name, 0x0, 0x10)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FString, Category.slug, 0x0, 0x20)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FString, Category.URL, 0x0, 0x30)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FString, Category.iconUrl, 0x0, 0x40)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FDateTime, Category.dateModified, 0x0, 0x50)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, Category.isClass, 0x0, 0x58)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int64, Category.classId, 0x0, 0x60)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int64, Category.parentCategoryId, 0x0, 0x68)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, Category.displayIndex, 0x0, 0x70)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(NumberInInt, int32, 0x78)
            UE_COPY_OUT_PROPERTY_CUSTOM(NumberInTXT, FText, 0x80)
        }
        void OnClassCategoriesInfoFound(TArray<FCategory>& Categories)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/Categories/UI_ClassCategorySelect.UI_ClassCategorySelect_C:OnClassCategoriesInfoFound", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Categories, TArray<FCategory>, 0x0)
        }
        void OnClassCategoriesInfoFound_Error(FCFCoreError& Error)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/Categories/UI_ClassCategorySelect.UI_ClassCategorySelect_C:OnClassCategoriesInfoFound_Error", 56)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Error, FCFCoreError, 0x0)
        }
        void SortClassCategories()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/Categories/UI_ClassCategorySelect.UI_ClassCategorySelect_C:SortClassCategories", 0)
            UE_CALL_FUNCTION()
        }
        void ConstructClass()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/Categories/UI_ClassCategorySelect.UI_ClassCategorySelect_C:ConstructClass", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_UI_ClassCategorySelect(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/Categories/UI_ClassCategorySelect.UI_ClassCategorySelect_C:ExecuteUbergraph_UI_ClassCategorySelect", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnClassesInit__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/Categories/UI_ClassCategorySelect.UI_ClassCategorySelect_C:OnClassesInit__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void OnSelectionChanged_ED__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/Categories/UI_ClassCategorySelect.UI_ClassCategorySelect_C:OnSelectionChanged_ED__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
    };


}
