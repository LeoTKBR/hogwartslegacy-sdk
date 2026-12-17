#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/UMG/UserWidget.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FText.hpp>

namespace WSDK
{
    class UIconButtonWidget;
    class UImage;

    // Super Size: 0x268
    // Size: 0x288 (unaligned: 0x288, alignment: 0x8)
    class RC_UE4SS_SDK_API UCategoryNavBarWidget : public WSDK::UUserWidget
    {
    public:
        // Properties.
        TArray<FText> CategoryNames{}; // 0x268
        int32 CurCategoryIndex{}; // 0x278
        uint8 padding_1[0x4]{}; // 0x27C
        UImage* BackgroundImage{}; // 0x280

        // Functions.
        void PrevCategory()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CategoryNavBarWidget:PrevCategory", 0)
            UE_CALL_FUNCTION()
        }
        void OnUnhover(UIconButtonWidget* hoveredButton)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CategoryNavBarWidget:OnUnhover", 8)
            UE_COPY_PROPERTY_CUSTOM(hoveredButton, UIconButtonWidget*, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnHover(UIconButtonWidget* hoveredButton)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CategoryNavBarWidget:OnHover", 8)
            UE_COPY_PROPERTY_CUSTOM(hoveredButton, UIconButtonWidget*, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnClick(int32 SelectedCategory)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CategoryNavBarWidget:OnClick", 4)
            UE_COPY_PROPERTY_CUSTOM(SelectedCategory, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnCategoryButtonUnHover(UIconButtonWidget* Button)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CategoryNavBarWidget:OnCategoryButtonUnHover", 8)
            UE_COPY_PROPERTY_CUSTOM(Button, UIconButtonWidget*, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnCategoryButtonHover(UIconButtonWidget* Button)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CategoryNavBarWidget:OnCategoryButtonHover", 8)
            UE_COPY_PROPERTY_CUSTOM(Button, UIconButtonWidget*, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnCategoryButtonClicked(UIconButtonWidget* Button)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CategoryNavBarWidget:OnCategoryButtonClicked", 8)
            UE_COPY_PROPERTY_CUSTOM(Button, UIconButtonWidget*, 0x0)
            UE_CALL_FUNCTION()
        }
        void NextCategory()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CategoryNavBarWidget:NextCategory", 0)
            UE_CALL_FUNCTION()
        }
        void InitializeButton(UIconButtonWidget* Button, FText buttonIcon)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CategoryNavBarWidget:InitializeButton", 32)
            UE_COPY_PROPERTY_CUSTOM(Button, UIconButtonWidget*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(buttonIcon, FText, 0x8)
            UE_CALL_FUNCTION()
        }
        int32 GetIndexOfButton(UIconButtonWidget* Button)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CategoryNavBarWidget:GetIndexOfButton", 12)
            UE_COPY_PROPERTY_CUSTOM(Button, UIconButtonWidget*, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x8)
        }
        FText GetCurrentCategory()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CategoryNavBarWidget:GetCurrentCategory", 24)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FText, 0x0)
        }
        UIconButtonWidget* GetButtonByIndex(int32 Index)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CategoryNavBarWidget:GetButtonByIndex", 16)
            UE_COPY_PROPERTY_CUSTOM(Index, int32, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UIconButtonWidget*, 0x8)
        }
        void AddCategory(FText NewCategory)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CategoryNavBarWidget:AddCategory", 24)
            UE_COPY_PROPERTY_CUSTOM(NewCategory, FText, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
