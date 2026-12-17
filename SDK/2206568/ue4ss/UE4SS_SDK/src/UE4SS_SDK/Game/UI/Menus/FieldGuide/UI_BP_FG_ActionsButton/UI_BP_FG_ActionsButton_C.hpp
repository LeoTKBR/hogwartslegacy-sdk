#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Phoenix/FieldGuideButton_Actions.hpp>
#include <UE4SS_SDK/Script/UMG/ESlateVisibility.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class UBorder;
    class UImage;
    class UObject;
    class UPhoenixTextBlock;
    class UTexture2D;
    class UUI_BP_NewIndicator_C;
    class UWidgetAnimation;

    // Super Size: 0x4C0
    // Size: 0x538 (unaligned: 0x534, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_BP_FG_ActionsButton_C : public WSDK::UFieldGuideButton_Actions
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x4C0
        UWidgetAnimation* HippogriffLoop{}; // 0x4C8
        UWidgetAnimation* NewAnimation{}; // 0x4D0
        UWidgetAnimation* TutorialBounce{}; // 0x4D8
        UWidgetAnimation* OnHoverAnimation{}; // 0x4E0
        UImage* actionMeter{}; // 0x4E8
        UPhoenixTextBlock* ActionsLabel{}; // 0x4F0
        UBorder* iconBorder{}; // 0x4F8
        UUI_BP_NewIndicator_C* newIndicator{}; // 0x500
        UPhoenixTextBlock* PercentText{}; // 0x508
        UImage* StartImage{}; // 0x510
        UBorder* TutorialHighlight{}; // 0x518
        FString HouseFillID{}; // 0x520
        float currentHippogriffFrame{}; // 0x530

        // Functions.
        TArray<FString> GatherMenuReaderStrings(int32 DepthLevel)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/UI_BP_FG_ActionsButton.UI_BP_FG_ActionsButton_C:GatherMenuReaderStrings", 24)
            UE_COPY_PROPERTY_CUSTOM(DepthLevel, int32, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<FString>, 0x8)
        }
        void SetHouseAssets()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/UI_BP_FG_ActionsButton.UI_BP_FG_ActionsButton_C:SetHouseAssets", 0)
            UE_CALL_FUNCTION()
        }
        void SetMeterPercent(float Percentage)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/UI_BP_FG_ActionsButton.UI_BP_FG_ActionsButton_C:SetMeterPercent", 4)
            UE_COPY_PROPERTY_CUSTOM(Percentage, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/UI_BP_FG_ActionsButton.UI_BP_FG_ActionsButton_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__iconButton_K2Node_ComponentBoundEvent_0_OnButtonHoverEvent__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/UI_BP_FG_ActionsButton.UI_BP_FG_ActionsButton_C:BndEvt__iconButton_K2Node_ComponentBoundEvent_0_OnButtonHoverEvent__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__iconButton_K2Node_ComponentBoundEvent_1_OnButtonPressedEvent__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/UI_BP_FG_ActionsButton.UI_BP_FG_ActionsButton_C:BndEvt__iconButton_K2Node_ComponentBoundEvent_1_OnButtonPressedEvent__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__iconButton_K2Node_ComponentBoundEvent_2_OnButtonHoverEvent__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/UI_BP_FG_ActionsButton.UI_BP_FG_ActionsButton_C:BndEvt__iconButton_K2Node_ComponentBoundEvent_2_OnButtonHoverEvent__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void OnHouseMeterFillLoaded(UTexture2D* LoadedTexture, UObject* CallbackParam)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/UI_BP_FG_ActionsButton.UI_BP_FG_ActionsButton_C:OnHouseMeterFillLoaded", 16)
            UE_COPY_PROPERTY_CUSTOM(LoadedTexture, UTexture2D*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(CallbackParam, UObject*, 0x8)
            UE_CALL_FUNCTION()
        }
        void OnSetItemIndicatorVisibility(ESlateVisibility InVisibility)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/UI_BP_FG_ActionsButton.UI_BP_FG_ActionsButton_C:OnSetItemIndicatorVisibility", 1)
            UE_COPY_PROPERTY_CUSTOM(InVisibility, ESlateVisibility, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetLockedState(bool IsLocked)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/UI_BP_FG_ActionsButton.UI_BP_FG_ActionsButton_C:SetLockedState", 1)
            UE_COPY_PROPERTY_CUSTOM(IsLocked, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetIsTutorialHighlighted(bool bIsTutorialHighlighted)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/UI_BP_FG_ActionsButton.UI_BP_FG_ActionsButton_C:SetIsTutorialHighlighted", 1)
            UE_COPY_PROPERTY_CUSTOM(bIsTutorialHighlighted, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_UI_BP_FG_ActionsButton(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/UI_BP_FG_ActionsButton.UI_BP_FG_ActionsButton_C:ExecuteUbergraph_UI_BP_FG_ActionsButton", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
