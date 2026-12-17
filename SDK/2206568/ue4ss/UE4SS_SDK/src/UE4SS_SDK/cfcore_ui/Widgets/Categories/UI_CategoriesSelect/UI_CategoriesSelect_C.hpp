#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/SlateCore/Geometry.hpp>
#include <UE4SS_SDK/Script/cfcore/CFCoreError.hpp>
#include <UE4SS_SDK/Script/cfcore/Category.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/FString.hpp>
#include <UE4SS_SDK/cfcore_ui/Widgets/Buttons/UI_CustomComboBox/UI_CustomComboBox_C.hpp>

namespace WSDK
{
    class UUI_ParentBrowser_C;

    // Super Size: 0xBD0
    // Size: 0xC10 (unaligned: 0xC10, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_CategoriesSelect_C : public WSDK::UUI_CustomComboBox_C
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0xBD0
        FMulticastScriptDelegate OnGenerated{}; // 0xBD8
        int64 CurrentClassCategoryID{}; // 0xBE8
        TArray<FString> Temp{}; // 0xBF0
        int64 SelectedCategoryID{}; // 0xC00
        UUI_ParentBrowser_C* UI_ParentPage{}; // 0xC08

        // Functions.
        void FilterOutCategories(TArray<FCategory>& Categories)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/Categories/UI_CategoriesSelect.UI_CategoriesSelect_C:FilterOutCategories", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Categories, TArray<FCategory>, 0x0)
        }
        void CreateAllCategoriesCategory()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/Categories/UI_CategoriesSelect.UI_CategoriesSelect_C:CreateAllCategoriesCategory", 0)
            UE_CALL_FUNCTION()
        }
        void OnCategoriesInfoFound(TArray<FCategory>& Categories)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/Categories/UI_CategoriesSelect.UI_CategoriesSelect_C:OnCategoriesInfoFound", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Categories, TArray<FCategory>, 0x0)
        }
        void OnCategoriesInfoFound_Error(FCFCoreError& Error)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/Categories/UI_CategoriesSelect.UI_CategoriesSelect_C:OnCategoriesInfoFound_Error", 56)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Error, FCFCoreError, 0x0)
        }
        void UpdateOptions(int64 CurrentClassCategoryID)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/Categories/UI_CategoriesSelect.UI_CategoriesSelect_C:UpdateOptions", 8)
            UE_COPY_PROPERTY_CUSTOM(CurrentClassCategoryID, int64, 0x0)
            UE_CALL_FUNCTION()
        }
        void PreConstruct(bool IsDesignTime)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/Categories/UI_CategoriesSelect.UI_CategoriesSelect_C:PreConstruct", 1)
            UE_COPY_PROPERTY_CUSTOM(IsDesignTime, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnOptionSelectedInterface(FString& Option, int64 ID)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/Categories/UI_CategoriesSelect.UI_CategoriesSelect_C:OnOptionSelectedInterface", 24)
            UE_COPY_PROPERTY_CUSTOM(Option, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ID, int64, 0x10)
            UE_CALL_FUNCTION()
        }
        void Tick(FGeometry MyGeometry, float InDeltaTime)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/Categories/UI_CategoriesSelect.UI_CategoriesSelect_C:Tick", 60)
            UE_COPY_PROPERTY_CUSTOM(InDeltaTime, float, 0x38)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_UI_CategoriesSelect(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/Categories/UI_CategoriesSelect.UI_CategoriesSelect_C:ExecuteUbergraph_UI_CategoriesSelect", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnGenerated__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/Categories/UI_CategoriesSelect.UI_CategoriesSelect_C:OnGenerated__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
    };


}
