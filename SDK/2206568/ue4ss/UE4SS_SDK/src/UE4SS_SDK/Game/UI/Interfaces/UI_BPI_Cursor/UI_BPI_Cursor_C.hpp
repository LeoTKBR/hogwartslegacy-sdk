#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Interface.hpp>
#include <UE4SS_SDK/Script/Phoenix/LegendItemData.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/FText.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class ULegendItem;
    class UUserWidget;

    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API IUI_BPI_Cursor_C : public WSDK::UInterface
    {
    public:
        // Properties.

        // Functions.
        void I_GetTooltipLegendItem(int32 LegendItemIndex, ULegendItem*& LegendItem)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Interfaces/UI_BPI_Cursor.UI_BPI_Cursor_C:I_GetTooltipLegendItem", 16)
            UE_COPY_PROPERTY_CUSTOM(LegendItemIndex, int32, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(LegendItem, ULegendItem*, 0x8)
        }
        void I_SetTooltipLegendData(TArray<FLegendItemData>& LegendData)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Interfaces/UI_BPI_Cursor.UI_BPI_Cursor_C:I_SetTooltipLegendData", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(LegendData, TArray<FLegendItemData>, 0x0)
        }
        void I_ToggleRTInfoCallout(bool ShowCallout)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Interfaces/UI_BPI_Cursor.UI_BPI_Cursor_C:I_ToggleRTInfoCallout", 1)
            UE_COPY_PROPERTY_CUSTOM(ShowCallout, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void I_SetTooltipItemName(FString& Title)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Interfaces/UI_BPI_Cursor.UI_BPI_Cursor_C:I_SetTooltipItemName", 16)
            UE_COPY_PROPERTY_CUSTOM(Title, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void I_AddNonExpandableContent(UUserWidget* NewContent, bool ClearExistingContent)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Interfaces/UI_BPI_Cursor.UI_BPI_Cursor_C:I_AddNonExpandableContent", 9)
            UE_COPY_PROPERTY_CUSTOM(NewContent, UUserWidget*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ClearExistingContent, bool, 0x8)
            UE_CALL_FUNCTION()
        }
        void I_IsTooltipShowing(bool& IsShowing)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Interfaces/UI_BPI_Cursor.UI_BPI_Cursor_C:I_IsTooltipShowing", 1)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(IsShowing, bool, 0x0)
        }
        void I_SetTooltipLegend(FText NewLegend)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Interfaces/UI_BPI_Cursor.UI_BPI_Cursor_C:I_SetTooltipLegend", 24)
            UE_COPY_PROPERTY_CUSTOM(NewLegend, FText, 0x0)
            UE_CALL_FUNCTION()
        }
        void I_SetTooltipProgressPercent(float percent)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Interfaces/UI_BPI_Cursor.UI_BPI_Cursor_C:I_SetTooltipProgressPercent", 4)
            UE_COPY_PROPERTY_CUSTOM(percent, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void I_ShowTooltipProgressBar(bool ShouldShow)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Interfaces/UI_BPI_Cursor.UI_BPI_Cursor_C:I_ShowTooltipProgressBar", 1)
            UE_COPY_PROPERTY_CUSTOM(ShouldShow, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void I_setTooltipTitle(FString& NewTitle, bool Translatable)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Interfaces/UI_BPI_Cursor.UI_BPI_Cursor_C:I_setTooltipTitle", 17)
            UE_COPY_PROPERTY_CUSTOM(NewTitle, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Translatable, bool, 0x10)
            UE_CALL_FUNCTION()
        }
        void I_HideCursor()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Interfaces/UI_BPI_Cursor.UI_BPI_Cursor_C:I_HideCursor", 0)
            UE_CALL_FUNCTION()
        }
        void I_ShowCursor()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Interfaces/UI_BPI_Cursor.UI_BPI_Cursor_C:I_ShowCursor", 0)
            UE_CALL_FUNCTION()
        }
        void I_SetTooltipInfo(FString& Title, bool TitleTranslatable, FString& Description, bool DescriptionTranslatable, FString& Quality, FText Legend, UUserWidget* ContentWidget, UUserWidget* NonExpandContent, FName RarityTier, bool UsesGenderIcon, bool IsMale, bool UsesLegendError, FText LegendErrorMessage, bool UseAlbinoIcon)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Interfaces/UI_BPI_Cursor.UI_BPI_Cursor_C:I_SetTooltipInfo", 145)
            UE_COPY_PROPERTY_CUSTOM(Title, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(TitleTranslatable, bool, 0x10)
            UE_COPY_PROPERTY_CUSTOM(Description, FString, 0x18)
            UE_COPY_PROPERTY_CUSTOM(DescriptionTranslatable, bool, 0x28)
            UE_COPY_PROPERTY_CUSTOM(Quality, FString, 0x30)
            UE_COPY_PROPERTY_CUSTOM(Legend, FText, 0x40)
            UE_COPY_PROPERTY_CUSTOM(ContentWidget, UUserWidget*, 0x58)
            UE_COPY_PROPERTY_CUSTOM(NonExpandContent, UUserWidget*, 0x60)
            UE_COPY_PROPERTY_CUSTOM(RarityTier, FName, 0x68)
            UE_COPY_PROPERTY_CUSTOM(UsesGenderIcon, bool, 0x70)
            UE_COPY_PROPERTY_CUSTOM(IsMale, bool, 0x71)
            UE_COPY_PROPERTY_CUSTOM(UsesLegendError, bool, 0x72)
            UE_COPY_PROPERTY_CUSTOM(LegendErrorMessage, FText, 0x78)
            UE_COPY_PROPERTY_CUSTOM(UseAlbinoIcon, bool, 0x90)
            UE_CALL_FUNCTION()
        }
        void I_HideTooltip()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Interfaces/UI_BPI_Cursor.UI_BPI_Cursor_C:I_HideTooltip", 0)
            UE_CALL_FUNCTION()
        }
        void I_ShowTooltip()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Interfaces/UI_BPI_Cursor.UI_BPI_Cursor_C:I_ShowTooltip", 0)
            UE_CALL_FUNCTION()
        }
    };


}
