#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector2D.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Phoenix/PhoenixUserWidget.hpp>
#include <UE4SS_SDK/Script/Slate/EDescendantScrollDestination.hpp>
#include <UE4SS_SDK/Script/SlateCore/EOrientation.hpp>
#include <UE4SS_SDK/Script/SlateCore/Geometry.hpp>
#include <UE4SS_SDK/Script/SlateCore/Margin.hpp>
#include <UE4SS_SDK/Script/SlateCore/PointerEvent.hpp>
#include <UE4SS_SDK/Script/SlateCore/ScrollBarStyle.hpp>
#include <UE4SS_SDK/Script/SlateCore/ScrollBoxStyle.hpp>
#include <UE4SS_SDK/Script/UMG/ESlateVisibility.hpp>
#include <UE4SS_SDK/Script/UMGFocus/UMGConsolidatedAxisInputData.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class UInvalidationBox;
    class UItemScrollBox;
    class UNamedSlot;

    // Super Size: 0x328
    // Size: 0xAA8 (unaligned: 0xAA8, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_BP_SimpleScrollBox_C : public WSDK::UPhoenixUserWidget
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x328
        UInvalidationBox* ContentInvalidationBox{}; // 0x330
        UItemScrollBox* InternalScrollBox{}; // 0x338
        UNamedSlot* ScrollContent{}; // 0x340
        bool ComboBoxOpened{}; // 0x348
        uint8 padding_1[0x3]{}; // 0x349
        float InputBuffer{}; // 0x34C
        FMulticastScriptDelegate ScrollFocusLost{}; // 0x350
        FVector2D WindowSize{}; // 0x360
        float StickScrollStepSize{}; // 0x368
        uint8 padding_2[0x4]{}; // 0x36C
        FScrollBoxStyle Style{}; // 0x370
        FScrollBarStyle BarStyle{}; // 0x598
        TEnumAsByte<EOrientation> Orientation{}; // 0xA68
        ESlateVisibility ScrollBarVisibility{}; // 0xA69
        uint8 padding_3[0x2]{}; // 0xA6A
        FVector2D ScrollbarThickness{}; // 0xA6C
        FMargin ScrollbarPadding{}; // 0xA74
        bool AlwaysShowScrollbar{}; // 0xA84
        bool AlwaysShowScrollbarTrack{}; // 0xA85
        bool AllowOverscroll{}; // 0xA86
        bool AnimateWheelScrolling{}; // 0xA87
        EDescendantScrollDestination NavigationDestination{}; // 0xA88
        uint8 padding_4[0x3]{}; // 0xA89
        float NavigationScrollPadding{}; // 0xA8C
        float WheelScrollMultiplier{}; // 0xA90
        uint8 padding_5[0x4]{}; // 0xA94
        FMulticastScriptDelegate ScrollUpdated{}; // 0xA98

        // Functions.
        void SetCanCache(bool CanCache)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/UI_BP_SimpleScrollBox.UI_BP_SimpleScrollBox_C:SetCanCache", 1)
            UE_COPY_PROPERTY_CUSTOM(CanCache, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetScrollbarThickness(FVector2D Thickness)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/UI_BP_SimpleScrollBox.UI_BP_SimpleScrollBox_C:Set Scrollbar Thickness", 8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Thickness.X, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Thickness.Y, 0x0, 0x4)
            UE_CALL_FUNCTION()
        }
        void PreConstruct(bool IsDesignTime)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/UI_BP_SimpleScrollBox.UI_BP_SimpleScrollBox_C:PreConstruct", 1)
            UE_COPY_PROPERTY_CUSTOM(IsDesignTime, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnMouseEnter(FGeometry MyGeometry, FPointerEvent& MouseEvent)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/UI_BP_SimpleScrollBox.UI_BP_SimpleScrollBox_C:OnMouseEnter", 168)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(MouseEvent, FPointerEvent, 0x38)
        }
        void BndEvt__InternalScrollBox_K2Node_ComponentBoundEvent_0_OnUserScrolledEvent__DelegateSignature(float CurrentOffset)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/UI_BP_SimpleScrollBox.UI_BP_SimpleScrollBox_C:BndEvt__InternalScrollBox_K2Node_ComponentBoundEvent_0_OnUserScrolledEvent__DelegateSignature", 4)
            UE_COPY_PROPERTY_CUSTOM(CurrentOffset, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void BlueprintConsolidatedUMGInputAxis(FUMGConsolidatedAxisInputData& AxisInputData)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/UI_BP_SimpleScrollBox.UI_BP_SimpleScrollBox_C:BlueprintConsolidatedUMGInputAxis", 48)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(AxisInputData, FUMGConsolidatedAxisInputData, 0x0)
        }
        void OnMouseLeave(FPointerEvent& MouseEvent)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/UI_BP_SimpleScrollBox.UI_BP_SimpleScrollBox_C:OnMouseLeave", 112)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(MouseEvent, FPointerEvent, 0x0)
        }
        void BlueprintFocusLost()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/UI_BP_SimpleScrollBox.UI_BP_SimpleScrollBox_C:BlueprintFocusLost", 0)
            UE_CALL_FUNCTION()
        }
        void OnInitialized()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/UI_BP_SimpleScrollBox.UI_BP_SimpleScrollBox_C:OnInitialized", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_UI_BP_SimpleScrollBox(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/UI_BP_SimpleScrollBox.UI_BP_SimpleScrollBox_C:ExecuteUbergraph_UI_BP_SimpleScrollBox", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void ScrollUpdated__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/UI_BP_SimpleScrollBox.UI_BP_SimpleScrollBox_C:ScrollUpdated__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void ScrollFocusLost__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/UI_BP_SimpleScrollBox.UI_BP_SimpleScrollBox_C:ScrollFocusLost__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
    };


}
