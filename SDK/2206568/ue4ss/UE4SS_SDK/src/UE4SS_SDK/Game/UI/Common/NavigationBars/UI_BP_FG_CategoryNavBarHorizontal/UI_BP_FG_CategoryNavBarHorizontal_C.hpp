#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector2D.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Phoenix/CategoryNavBarWidget.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/FText.hpp>

namespace WSDK
{
    class UButton;
    class UHorizontalBox;
    class UIconButtonWidget;
    class UOverlay;
    class UPhoenixRichTextBlock;
    class UUI_BP_FG_CategoryBarButton_C;
    class UUserWidget;

    // Super Size: 0x288
    // Size: 0x340 (unaligned: 0x33C, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_BP_FG_CategoryNavBarHorizontal_C : public WSDK::UCategoryNavBarWidget
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x288
        UHorizontalBox* CategoryListH{}; // 0x290
        UOverlay* LeftButtonOverlay{}; // 0x298
        UPhoenixRichTextBlock* leftDpad{}; // 0x2A0
        UButton* NavBarLeftButton{}; // 0x2A8
        UButton* NavBarRightButton{}; // 0x2B0
        UOverlay* RightButtonOverlay{}; // 0x2B8
        UPhoenixRichTextBlock* rightDpad{}; // 0x2C0
        TArray<UUI_BP_FG_CategoryBarButton_C*> CategoryButtons{}; // 0x2C8
        FMulticastScriptDelegate HoveredCategory{}; // 0x2D8
        UUserWidget* Owner{}; // 0x2E8
        FMulticastScriptDelegate UnhoveredCategory{}; // 0x2F0
        FMulticastScriptDelegate ChangedCategory{}; // 0x300
        bool ShowCategoryNames{}; // 0x310
        bool ShowCategoryCount{}; // 0x311
        bool UseAlternateButtons{}; // 0x312
        uint8 padding_1[0x5]{}; // 0x313
        FString AlternatePreviousButton{}; // 0x318
        FString AlternateNextButton{}; // 0x328
        int32 dpadFontSize{}; // 0x338

        // Functions.
        void GetAsyncWrapperRenderSize(FVector2D& RenderSize)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/NavigationBars/UI_BP_FG_CategoryNavBarHorizontal.UI_BP_FG_CategoryNavBarHorizontal_C:GetAsyncWrapperRenderSize", 8)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(RenderSize, FVector2D, 0x0)
        }
        void GetButton(int32 ButtonIndex, UIconButtonWidget*& Button)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/NavigationBars/UI_BP_FG_CategoryNavBarHorizontal.UI_BP_FG_CategoryNavBarHorizontal_C:GetButton", 16)
            UE_COPY_PROPERTY_CUSTOM(ButtonIndex, int32, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Button, UIconButtonWidget*, 0x8)
        }
        UIconButtonWidget* GetButtonByIndex(int32 Index)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/NavigationBars/UI_BP_FG_CategoryNavBarHorizontal.UI_BP_FG_CategoryNavBarHorizontal_C:GetButtonByIndex", 16)
            UE_COPY_PROPERTY_CUSTOM(Index, int32, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UIconButtonWidget*, 0x8)
        }
        int32 GetIndexOfButton(UIconButtonWidget* Button)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/NavigationBars/UI_BP_FG_CategoryNavBarHorizontal.UI_BP_FG_CategoryNavBarHorizontal_C:GetIndexOfButton", 12)
            UE_COPY_PROPERTY_CUSTOM(Button, UIconButtonWidget*, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x8)
        }
        void GoToPrevCategory()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/NavigationBars/UI_BP_FG_CategoryNavBarHorizontal.UI_BP_FG_CategoryNavBarHorizontal_C:GoToPrevCategory", 0)
            UE_CALL_FUNCTION()
        }
        void GoToNextCategory()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/NavigationBars/UI_BP_FG_CategoryNavBarHorizontal.UI_BP_FG_CategoryNavBarHorizontal_C:GoToNextCategory", 0)
            UE_CALL_FUNCTION()
        }
        void InitCategoryButtons()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/NavigationBars/UI_BP_FG_CategoryNavBarHorizontal.UI_BP_FG_CategoryNavBarHorizontal_C:InitCategoryButtons", 0)
            UE_CALL_FUNCTION()
        }
        void GoToCategory(int32 NewCategoryIndex, bool& CategoryChanged)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/NavigationBars/UI_BP_FG_CategoryNavBarHorizontal.UI_BP_FG_CategoryNavBarHorizontal_C:GoToCategory", 5)
            UE_COPY_PROPERTY_CUSTOM(NewCategoryIndex, int32, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(CategoryChanged, bool, 0x4)
        }
        void RefreshCategoryNewCounts()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/NavigationBars/UI_BP_FG_CategoryNavBarHorizontal.UI_BP_FG_CategoryNavBarHorizontal_C:RefreshCategoryNewCounts", 0)
            UE_CALL_FUNCTION()
        }
        void InEditorPostConstruct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/NavigationBars/UI_BP_FG_CategoryNavBarHorizontal.UI_BP_FG_CategoryNavBarHorizontal_C:InEditorPostConstruct", 0)
            UE_CALL_FUNCTION()
        }
        void I_SetCategoryNames(TArray<FText>& Categories)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/NavigationBars/UI_BP_FG_CategoryNavBarHorizontal.UI_BP_FG_CategoryNavBarHorizontal_C:I_SetCategoryNames", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Categories, TArray<FText>, 0x0)
        }
        void GoToCategoryNext()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/NavigationBars/UI_BP_FG_CategoryNavBarHorizontal.UI_BP_FG_CategoryNavBarHorizontal_C:GoToCategoryNext", 0)
            UE_CALL_FUNCTION()
        }
        void GoToCategoryPrev()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/NavigationBars/UI_BP_FG_CategoryNavBarHorizontal.UI_BP_FG_CategoryNavBarHorizontal_C:GoToCategoryPrev", 0)
            UE_CALL_FUNCTION()
        }
        void SetCurCategoryIndex(int32 Index)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/NavigationBars/UI_BP_FG_CategoryNavBarHorizontal.UI_BP_FG_CategoryNavBarHorizontal_C:SetCurCategoryIndex", 4)
            UE_COPY_PROPERTY_CUSTOM(Index, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void NavBar_InitCategoryButtons()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/NavigationBars/UI_BP_FG_CategoryNavBarHorizontal.UI_BP_FG_CategoryNavBarHorizontal_C:NavBar_InitCategoryButtons", 0)
            UE_CALL_FUNCTION()
        }
        void SetOwner(UUserWidget* NewOwner)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/NavigationBars/UI_BP_FG_CategoryNavBarHorizontal.UI_BP_FG_CategoryNavBarHorizontal_C:SetOwner", 8)
            UE_COPY_PROPERTY_CUSTOM(NewOwner, UUserWidget*, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetParent(UUserWidget* Parent)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/NavigationBars/UI_BP_FG_CategoryNavBarHorizontal.UI_BP_FG_CategoryNavBarHorizontal_C:SetParent", 8)
            UE_COPY_PROPERTY_CUSTOM(Parent, UUserWidget*, 0x0)
            UE_CALL_FUNCTION()
        }
        void Initialize()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/NavigationBars/UI_BP_FG_CategoryNavBarHorizontal.UI_BP_FG_CategoryNavBarHorizontal_C:Initialize", 0)
            UE_CALL_FUNCTION()
        }
        void PreConstruct(bool IsDesignTime)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/NavigationBars/UI_BP_FG_CategoryNavBarHorizontal.UI_BP_FG_CategoryNavBarHorizontal_C:PreConstruct", 1)
            UE_COPY_PROPERTY_CUSTOM(IsDesignTime, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/NavigationBars/UI_BP_FG_CategoryNavBarHorizontal.UI_BP_FG_CategoryNavBarHorizontal_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void PopulateCategoryButtons()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/NavigationBars/UI_BP_FG_CategoryNavBarHorizontal.UI_BP_FG_CategoryNavBarHorizontal_C:PopulateCategoryButtons", 0)
            UE_CALL_FUNCTION()
        }
        void OnHover(UIconButtonWidget* hoveredButton)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/NavigationBars/UI_BP_FG_CategoryNavBarHorizontal.UI_BP_FG_CategoryNavBarHorizontal_C:OnHover", 8)
            UE_COPY_PROPERTY_CUSTOM(hoveredButton, UIconButtonWidget*, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnUnhover(UIconButtonWidget* hoveredButton)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/NavigationBars/UI_BP_FG_CategoryNavBarHorizontal.UI_BP_FG_CategoryNavBarHorizontal_C:OnUnhover", 8)
            UE_COPY_PROPERTY_CUSTOM(hoveredButton, UIconButtonWidget*, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnClick(int32 SelectedCategory)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/NavigationBars/UI_BP_FG_CategoryNavBarHorizontal.UI_BP_FG_CategoryNavBarHorizontal_C:OnClick", 4)
            UE_COPY_PROPERTY_CUSTOM(SelectedCategory, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_FG_CategoryNavBarHorizontal_NavBarLeftButton_K2Node_ComponentBoundEvent_0_OnButtonClickedEvent__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/NavigationBars/UI_BP_FG_CategoryNavBarHorizontal.UI_BP_FG_CategoryNavBarHorizontal_C:BndEvt__UI_BP_FG_CategoryNavBarHorizontal_NavBarLeftButton_K2Node_ComponentBoundEvent_0_OnButtonClickedEvent__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_FG_CategoryNavBarHorizontal_NavBarRightButton_K2Node_ComponentBoundEvent_1_OnButtonClickedEvent__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/NavigationBars/UI_BP_FG_CategoryNavBarHorizontal.UI_BP_FG_CategoryNavBarHorizontal_C:BndEvt__UI_BP_FG_CategoryNavBarHorizontal_NavBarRightButton_K2Node_ComponentBoundEvent_1_OnButtonClickedEvent__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void SetNavButtonsVisible(bool Visible)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/NavigationBars/UI_BP_FG_CategoryNavBarHorizontal.UI_BP_FG_CategoryNavBarHorizontal_C:SetNavButtonsVisible", 1)
            UE_COPY_PROPERTY_CUSTOM(Visible, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_UI_BP_FG_CategoryNavBarHorizontal(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/NavigationBars/UI_BP_FG_CategoryNavBarHorizontal.UI_BP_FG_CategoryNavBarHorizontal_C:ExecuteUbergraph_UI_BP_FG_CategoryNavBarHorizontal", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void ChangedCategory__DelegateSignature(int32 NewCategoryIndex)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/NavigationBars/UI_BP_FG_CategoryNavBarHorizontal.UI_BP_FG_CategoryNavBarHorizontal_C:ChangedCategory__DelegateSignature", 4)
            UE_COPY_PROPERTY_CUSTOM(NewCategoryIndex, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void UnhoveredCategory__DelegateSignature(int32 Index, UIconButtonWidget* CategoryButton)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/NavigationBars/UI_BP_FG_CategoryNavBarHorizontal.UI_BP_FG_CategoryNavBarHorizontal_C:UnhoveredCategory__DelegateSignature", 16)
            UE_COPY_PROPERTY_CUSTOM(Index, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(CategoryButton, UIconButtonWidget*, 0x8)
            UE_CALL_FUNCTION()
        }
        void HoveredCategory__DelegateSignature(int32 ButtonIndex, UIconButtonWidget* CategoryButton)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/NavigationBars/UI_BP_FG_CategoryNavBarHorizontal.UI_BP_FG_CategoryNavBarHorizontal_C:HoveredCategory__DelegateSignature", 16)
            UE_COPY_PROPERTY_CUSTOM(ButtonIndex, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(CategoryButton, UIconButtonWidget*, 0x8)
            UE_CALL_FUNCTION()
        }
    };


}
