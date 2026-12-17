#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector2D.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Phoenix/TabIconButtonWidget.hpp>
#include <UE4SS_SDK/Script/SlateCore/Geometry.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class UBorder;
    class UCanvasPanel;
    class UImage;
    class UPhoenixTextBlock;
    class UWidget;
    class UWidgetAnimation;

    // Super Size: 0x4A8
    // Size: 0x590 (unaligned: 0x58C, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_BP_FG_CategoryBarButton_C : public WSDK::UTabIconButtonWidget
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x4A8
        UWidgetAnimation* ShowHighlight{}; // 0x4B0
        UWidgetAnimation* NewPulse{}; // 0x4B8
        UWidgetAnimation* hideSelected{}; // 0x4C0
        UWidgetAnimation* ShowSelected{}; // 0x4C8
        UImage* BackGlitter{}; // 0x4D0
        UImage* Background{}; // 0x4D8
        UPhoenixTextBlock* categoryCount{}; // 0x4E0
        UPhoenixTextBlock* categoryTitle{}; // 0x4E8
        UCanvasPanel* contentHolder{}; // 0x4F0
        UImage* highlight{}; // 0x4F8
        UCanvasPanel* ItemCount{}; // 0x500
        UBorder* newItemBorder{}; // 0x508
        UBorder* textBorder{}; // 0x510
        bool currentlyActive{}; // 0x518
        uint8 padding_1[0x3]{}; // 0x519
        FVector LocalPosition{}; // 0x51C
        FGeometry WidgetGeometry{}; // 0x528
        FLinearColor HouseColor{}; // 0x560
        bool ShowCategoryTitle{}; // 0x570
        bool ShowCategoryCount{}; // 0x571
        uint8 padding_2[0x6]{}; // 0x572
        FString categoryId{}; // 0x578
        int32 CountValue{}; // 0x588

        // Functions.
        void I_GetIconName(FString& IconName)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/Buttons/UI_BP_FG_CategoryBarButton.UI_BP_FG_CategoryBarButton_C:I_GetIconName", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(IconName, FString, 0x0)
        }
        void ToggleNewIndicator(bool Show)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/Buttons/UI_BP_FG_CategoryBarButton.UI_BP_FG_CategoryBarButton_C:ToggleNewIndicator", 1)
            UE_COPY_PROPERTY_CUSTOM(Show, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void ToggleCategoryCount(bool ShowCategoryCount, int32 NewCount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/Buttons/UI_BP_FG_CategoryBarButton.UI_BP_FG_CategoryBarButton_C:ToggleCategoryCount", 8)
            UE_COPY_PROPERTY_CUSTOM(ShowCategoryCount, bool, 0x0)
            UE_COPY_PROPERTY_CUSTOM(NewCount, int32, 0x4)
            UE_CALL_FUNCTION()
        }
        void ToggleCategoryText(bool ShowCategoryTitle, FString& NewTitle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/Buttons/UI_BP_FG_CategoryBarButton.UI_BP_FG_CategoryBarButton_C:ToggleCategoryText", 24)
            UE_COPY_PROPERTY_CUSTOM(ShowCategoryTitle, bool, 0x0)
            UE_COPY_PROPERTY_CUSTOM(NewTitle, FString, 0x8)
            UE_CALL_FUNCTION()
        }
        void SetButtonColor(FLinearColor NewColor)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/Buttons/UI_BP_FG_CategoryBarButton.UI_BP_FG_CategoryBarButton_C:SetButtonColor", 16)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, NewColor.R, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, NewColor.G, 0x0, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, NewColor.b, 0x0, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, NewColor.A, 0x0, 0xC)
            UE_CALL_FUNCTION()
        }
        void SetButtonCount(int32 NewCount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/Buttons/UI_BP_FG_CategoryBarButton.UI_BP_FG_CategoryBarButton_C:SetButtonCount", 4)
            UE_COPY_PROPERTY_CUSTOM(NewCount, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetButtonFontSize(int32 NewFontSize)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/Buttons/UI_BP_FG_CategoryBarButton.UI_BP_FG_CategoryBarButton_C:SetButtonFontSize", 4)
            UE_COPY_PROPERTY_CUSTOM(NewFontSize, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetButtonText(FString& NewString)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/Buttons/UI_BP_FG_CategoryBarButton.UI_BP_FG_CategoryBarButton_C:SetButtonText", 16)
            UE_COPY_PROPERTY_CUSTOM(NewString, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        bool SetState(bool IsActive)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/Buttons/UI_BP_FG_CategoryBarButton.UI_BP_FG_CategoryBarButton_C:SetState", 2)
            UE_COPY_PROPERTY_CUSTOM(IsActive, bool, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x1)
        }
        bool IsInteractable()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/Buttons/UI_BP_FG_CategoryBarButton.UI_BP_FG_CategoryBarButton_C:IsInteractable", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        void I_SetImage(FString& ImageName)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/Buttons/UI_BP_FG_CategoryBarButton.UI_BP_FG_CategoryBarButton_C:I_SetImage", 16)
            UE_COPY_PROPERTY_CUSTOM(ImageName, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void I_AddExtraContent(UWidget* NewContent)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/Buttons/UI_BP_FG_CategoryBarButton.UI_BP_FG_CategoryBarButton_C:I_AddExtraContent", 8)
            UE_COPY_PROPERTY_CUSTOM(NewContent, UWidget*, 0x0)
            UE_CALL_FUNCTION()
        }
        void I_SetIconSize(FVector2D size)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/Buttons/UI_BP_FG_CategoryBarButton.UI_BP_FG_CategoryBarButton_C:I_SetIconSize", 8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, size.X, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, size.Y, 0x0, 0x4)
            UE_CALL_FUNCTION()
        }
        void I_SetIconName(FString& IconName)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/Buttons/UI_BP_FG_CategoryBarButton.UI_BP_FG_CategoryBarButton_C:I_SetIconName", 16)
            UE_COPY_PROPERTY_CUSTOM(IconName, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/Buttons/UI_BP_FG_CategoryBarButton.UI_BP_FG_CategoryBarButton_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void OnSelectionChanged(bool selected)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/Buttons/UI_BP_FG_CategoryBarButton.UI_BP_FG_CategoryBarButton_C:OnSelectionChanged", 1)
            UE_COPY_PROPERTY_CUSTOM(selected, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__TheButton_K2Node_ComponentBoundEvent_80_OnButtonHoverEvent__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/Buttons/UI_BP_FG_CategoryBarButton.UI_BP_FG_CategoryBarButton_C:BndEvt__TheButton_K2Node_ComponentBoundEvent_80_OnButtonHoverEvent__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__TheButton_K2Node_ComponentBoundEvent_2_OnButtonHoverEvent__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/Buttons/UI_BP_FG_CategoryBarButton.UI_BP_FG_CategoryBarButton_C:BndEvt__TheButton_K2Node_ComponentBoundEvent_2_OnButtonHoverEvent__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_UI_BP_FG_CategoryBarButton(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/Buttons/UI_BP_FG_CategoryBarButton.UI_BP_FG_CategoryBarButton_C:ExecuteUbergraph_UI_BP_FG_CategoryBarButton", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
