#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector2D.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Phoenix/LegendItemData.hpp>
#include <UE4SS_SDK/Script/Phoenix/MenuCursorWidget.hpp>
#include <UE4SS_SDK/Script/SlateCore/Geometry.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/FText.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class UCanvasPanel;
    class UEditableTextBox;
    class UImage;
    class ULegendItem;
    class UObject;
    class UUI_BP_ExpandableToolTip_C;
    class UUserWidget;
    class UWidgetAnimation;

    // Super Size: 0x278
    // Size: 0x310 (unaligned: 0x310, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_BP_BaseCursor_C : public WSDK::UMenuCursorWidget
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x278
        UWidgetAnimation* FadeAnim{}; // 0x280
        UWidgetAnimation* SelectGlow{}; // 0x288
        UWidgetAnimation* scaleOut{}; // 0x290
        UWidgetAnimation* ScaleIn{}; // 0x298
        UImage* BackLightOrbs{}; // 0x2A0
        UCanvasPanel* Container{}; // 0x2A8
        UCanvasPanel* CursorPanel{}; // 0x2B0
        UImage* innerCircleSpellMinigame{}; // 0x2B8
        UImage* innerPattern{}; // 0x2C0
        UEditableTextBox* ItemCount{}; // 0x2C8
        UImage* MouseCursorRings_1{}; // 0x2D0
        UImage* overlaySelectGlow{}; // 0x2D8
        UImage* overlaySpellMinigame{}; // 0x2E0
        UImage* overlayStarGlow{}; // 0x2E8
        UUI_BP_ExpandableToolTip_C* ToolTip{}; // 0x2F0
        float AnimTime{}; // 0x2F8
        bool TooltipShown{}; // 0x2FC
        uint8 padding_1[0x3]{}; // 0x2FD
        FVector2D TooltipOffset{}; // 0x300
        float RelativeSize{}; // 0x308
        float PlaybackSpeed{}; // 0x30C

        // Functions.
        void I_GetTooltipLegendItem(int32 LegendItemIndex, ULegendItem*& LegendItem)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/MenuCursor/UI_BP_BaseCursor.UI_BP_BaseCursor_C:I_GetTooltipLegendItem", 16)
            UE_COPY_PROPERTY_CUSTOM(LegendItemIndex, int32, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(LegendItem, ULegendItem*, 0x8)
        }
        void I_IsTooltipShowing(bool& IsShowing)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/MenuCursor/UI_BP_BaseCursor.UI_BP_BaseCursor_C:I_IsTooltipShowing", 1)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(IsShowing, bool, 0x0)
        }
        void SequenceEvent__ENTRYPOINTUI_BP_BaseCursor_0()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/MenuCursor/UI_BP_BaseCursor.UI_BP_BaseCursor_C:SequenceEvent__ENTRYPOINTUI_BP_BaseCursor_0", 0)
            UE_CALL_FUNCTION()
        }
        void FadeOut()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/MenuCursor/UI_BP_BaseCursor.UI_BP_BaseCursor_C:FadeOut", 0)
            UE_CALL_FUNCTION()
        }
        void FadeIn()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/MenuCursor/UI_BP_BaseCursor.UI_BP_BaseCursor_C:FadeIn", 0)
            UE_CALL_FUNCTION()
        }
        void FromSpellMinigameCursor()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/MenuCursor/UI_BP_BaseCursor.UI_BP_BaseCursor_C:FromSpellMinigameCursor", 0)
            UE_CALL_FUNCTION()
        }
        void ToSpellMinigameCursor()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/MenuCursor/UI_BP_BaseCursor.UI_BP_BaseCursor_C:ToSpellMinigameCursor", 0)
            UE_CALL_FUNCTION()
        }
        void ShowCursor(bool ShouldShow)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/MenuCursor/UI_BP_BaseCursor.UI_BP_BaseCursor_C:ShowCursor", 1)
            UE_COPY_PROPERTY_CUSTOM(ShouldShow, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void RepositionTooltip(FGeometry MyGeo)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/MenuCursor/UI_BP_BaseCursor.UI_BP_BaseCursor_C:RepositionTooltip", 56)
            UE_CALL_FUNCTION()
        }
        void ShowTooltip(bool ShouldShow)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/MenuCursor/UI_BP_BaseCursor.UI_BP_BaseCursor_C:ShowTooltip", 1)
            UE_COPY_PROPERTY_CUSTOM(ShouldShow, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void Scale()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/MenuCursor/UI_BP_BaseCursor.UI_BP_BaseCursor_C:Scale", 0)
            UE_CALL_FUNCTION()
        }
        void I_SetTooltipInfo(FString& Title, bool TitleTranslatable, FString& Description, bool DescriptionTranslatable, FString& Quality, FText Legend, UUserWidget* ContentWidget, UUserWidget* NonExpandContent, FName RarityTier, bool UsesGenderIcon, bool IsMale, bool UsesLegendError, FText LegendErrorMessage, bool UseAlbinoIcon)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/MenuCursor/UI_BP_BaseCursor.UI_BP_BaseCursor_C:I_SetTooltipInfo", 145)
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
        void I_setTooltipTitle(FString& NewTitle, bool Translatable)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/MenuCursor/UI_BP_BaseCursor.UI_BP_BaseCursor_C:I_setTooltipTitle", 17)
            UE_COPY_PROPERTY_CUSTOM(NewTitle, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Translatable, bool, 0x10)
            UE_CALL_FUNCTION()
        }
        void I_ShowTooltipProgressBar(bool ShouldShow)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/MenuCursor/UI_BP_BaseCursor.UI_BP_BaseCursor_C:I_ShowTooltipProgressBar", 1)
            UE_COPY_PROPERTY_CUSTOM(ShouldShow, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void I_SetTooltipProgressPercent(float percent)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/MenuCursor/UI_BP_BaseCursor.UI_BP_BaseCursor_C:I_SetTooltipProgressPercent", 4)
            UE_COPY_PROPERTY_CUSTOM(percent, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void I_SetTooltipLegend(FText NewLegend)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/MenuCursor/UI_BP_BaseCursor.UI_BP_BaseCursor_C:I_SetTooltipLegend", 24)
            UE_COPY_PROPERTY_CUSTOM(NewLegend, FText, 0x0)
            UE_CALL_FUNCTION()
        }
        void I_AddNonExpandableContent(UUserWidget* NewContent, bool ClearExistingContent)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/MenuCursor/UI_BP_BaseCursor.UI_BP_BaseCursor_C:I_AddNonExpandableContent", 9)
            UE_COPY_PROPERTY_CUSTOM(NewContent, UUserWidget*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ClearExistingContent, bool, 0x8)
            UE_CALL_FUNCTION()
        }
        void I_SetTooltipItemName(FString& Title)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/MenuCursor/UI_BP_BaseCursor.UI_BP_BaseCursor_C:I_SetTooltipItemName", 16)
            UE_COPY_PROPERTY_CUSTOM(Title, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void I_ToggleRTInfoCallout(bool ShowCallout)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/MenuCursor/UI_BP_BaseCursor.UI_BP_BaseCursor_C:I_ToggleRTInfoCallout", 1)
            UE_COPY_PROPERTY_CUSTOM(ShowCallout, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void I_SetTooltipLegendData(TArray<FLegendItemData>& LegendData)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/MenuCursor/UI_BP_BaseCursor.UI_BP_BaseCursor_C:I_SetTooltipLegendData", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(LegendData, TArray<FLegendItemData>, 0x0)
        }
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/MenuCursor/UI_BP_BaseCursor.UI_BP_BaseCursor_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void OnScaleCursor()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/MenuCursor/UI_BP_BaseCursor.UI_BP_BaseCursor_C:OnScaleCursor", 0)
            UE_CALL_FUNCTION()
        }
        void CursorScaleUp(UObject* Caller)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/MenuCursor/UI_BP_BaseCursor.UI_BP_BaseCursor_C:CursorScaleUp", 8)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void CursorScaleDown(UObject* Caller)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/MenuCursor/UI_BP_BaseCursor.UI_BP_BaseCursor_C:CursorScaleDown", 8)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void CursorHide(UObject* Caller)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/MenuCursor/UI_BP_BaseCursor.UI_BP_BaseCursor_C:CursorHide", 8)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void CursorShow(UObject* Caller)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/MenuCursor/UI_BP_BaseCursor.UI_BP_BaseCursor_C:CursorShow", 8)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void Tick(FGeometry MyGeometry, float InDeltaTime)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/MenuCursor/UI_BP_BaseCursor.UI_BP_BaseCursor_C:Tick", 60)
            UE_COPY_PROPERTY_CUSTOM(InDeltaTime, float, 0x38)
            UE_CALL_FUNCTION()
        }
        void ViewportSizeChange(UObject* Caller, int32 Int1, int32 Int2)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/MenuCursor/UI_BP_BaseCursor.UI_BP_BaseCursor_C:ViewportSizeChange", 16)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Int1, int32, 0x8)
            UE_COPY_PROPERTY_CUSTOM(Int2, int32, 0xC)
            UE_CALL_FUNCTION()
        }
        void SetTooltipExpandState(bool IsExpanded, bool ShouldAnimate)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/MenuCursor/UI_BP_BaseCursor.UI_BP_BaseCursor_C:SetTooltipExpandState", 2)
            UE_COPY_PROPERTY_CUSTOM(IsExpanded, bool, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ShouldAnimate, bool, 0x1)
            UE_CALL_FUNCTION()
        }
        void SpellMiniGameStart(UObject* Caller)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/MenuCursor/UI_BP_BaseCursor.UI_BP_BaseCursor_C:SpellMiniGameStart", 8)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void SpellComplete(UObject* Caller, int32 int)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/MenuCursor/UI_BP_BaseCursor.UI_BP_BaseCursor_C:SpellComplete", 12)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(int, int32, 0x8)
            UE_CALL_FUNCTION()
        }
        void I_HideTooltip()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/MenuCursor/UI_BP_BaseCursor.UI_BP_BaseCursor_C:I_HideTooltip", 0)
            UE_CALL_FUNCTION()
        }
        void I_ShowTooltip()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/MenuCursor/UI_BP_BaseCursor.UI_BP_BaseCursor_C:I_ShowTooltip", 0)
            UE_CALL_FUNCTION()
        }
        void I_HideCursor()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/MenuCursor/UI_BP_BaseCursor.UI_BP_BaseCursor_C:I_HideCursor", 0)
            UE_CALL_FUNCTION()
        }
        void I_ShowCursor()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/MenuCursor/UI_BP_BaseCursor.UI_BP_BaseCursor_C:I_ShowCursor", 0)
            UE_CALL_FUNCTION()
        }
        void GlowEndEvent()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/MenuCursor/UI_BP_BaseCursor.UI_BP_BaseCursor_C:GlowEnd Event", 0)
            UE_CALL_FUNCTION()
        }
        void SelectAnim(UObject* Caller)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/MenuCursor/UI_BP_BaseCursor.UI_BP_BaseCursor_C:SelectAnim", 8)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void Cursor_FadeIn()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/MenuCursor/UI_BP_BaseCursor.UI_BP_BaseCursor_C:Cursor_FadeIn", 0)
            UE_CALL_FUNCTION()
        }
        void Cursor_FadeOut()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/MenuCursor/UI_BP_BaseCursor.UI_BP_BaseCursor_C:Cursor_FadeOut", 0)
            UE_CALL_FUNCTION()
        }
        void WidgetAnimationEvt_FadeAnim_K2Node_WidgetAnimationEvent_1()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/MenuCursor/UI_BP_BaseCursor.UI_BP_BaseCursor_C:WidgetAnimationEvt_FadeAnim_K2Node_WidgetAnimationEvent_1", 0)
            UE_CALL_FUNCTION()
        }
        void SelectGlowFinished_ScaleUp()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/MenuCursor/UI_BP_BaseCursor.UI_BP_BaseCursor_C:SelectGlowFinished_ScaleUp", 0)
            UE_CALL_FUNCTION()
        }
        void SelectGlowFinished_ScaleDown()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/MenuCursor/UI_BP_BaseCursor.UI_BP_BaseCursor_C:SelectGlowFinished_ScaleDown", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_UI_BP_BaseCursor(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/MenuCursor/UI_BP_BaseCursor.UI_BP_BaseCursor_C:ExecuteUbergraph_UI_BP_BaseCursor", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
