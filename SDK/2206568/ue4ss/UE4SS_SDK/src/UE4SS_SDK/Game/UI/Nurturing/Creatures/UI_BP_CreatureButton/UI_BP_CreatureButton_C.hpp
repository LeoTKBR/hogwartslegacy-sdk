#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Phoenix/CreatureState.hpp>
#include <UE4SS_SDK/Script/Phoenix/IconButtonWidget.hpp>
#include <UE4SS_SDK/Script/SlateCore/Geometry.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/SoftObjectPtr.hpp>

namespace WSDK
{
    class UCanvasPanel;
    class UCreatureDefinition;
    class UCreatureState;
    class UImage;
    class UPhoenixTextBlock;
    class USizeBox;
    class UUI_BP_CreatureButton_C;
    class UUI_BP_CreatureStatusSummary_C;
    class UWidgetAnimation;
    class UWidgetSwitcher;

    // Super Size: 0x4A8
    // Size: 0x5B8 (unaligned: 0x5B3, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_BP_CreatureButton_C : public WSDK::UIconButtonWidget
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x4A8
        UWidgetAnimation* OnHoverAnimation{}; // 0x4B0
        UWidgetAnimation* OnSelectedAnimation{}; // 0x4B8
        UImage* CreatureAlbinoIcon{}; // 0x4C0
        UImage* CreatureGenderIcon{}; // 0x4C8
        UImage* CreatureImage{}; // 0x4D0
        UPhoenixTextBlock* CreatureNameText{}; // 0x4D8
        USizeBox* creatureSizeBox{}; // 0x4E0
        UImage* emptyImage{}; // 0x4E8
        UImage* newHighlight{}; // 0x4F0
        UPhoenixTextBlock* ReadyInLabel{}; // 0x4F8
        USizeBox* StatusSizeBox{}; // 0x500
        UPhoenixTextBlock* statusText{}; // 0x508
        UCanvasPanel* StatusTime{}; // 0x510
        UWidgetSwitcher* StatusWidgetSwitcher{}; // 0x518
        UPhoenixTextBlock* timeText{}; // 0x520
        UUI_BP_CreatureStatusSummary_C* UI_BP_CreatureStatusSummary{}; // 0x528
        UCreatureState* CreatureState{}; // 0x530
        FMulticastScriptDelegate OnHovered{}; // 0x538
        FMulticastScriptDelegate OnUnhovered{}; // 0x548
        FMulticastScriptDelegate OnClicked{}; // 0x558
        TSoftObjectPtr<UCreatureState> UnbornCreature_MotherState{}; // 0x568
        UCreatureDefinition* CreatureDefinition{}; // 0x590
        UCreatureDefinition* AdultCreatureDefinition{}; // 0x598
        UCreatureState* UnbornCreatureState{}; // 0x5A0
        bool isButtonHovered{}; // 0x5A8
        bool AlwaysClickable{}; // 0x5A9
        uint8 padding_1[0x2]{}; // 0x5AA
        int32 CreatureIndex{}; // 0x5AC
        bool IsEmpty{}; // 0x5B0
        bool IsMale{}; // 0x5B1
        bool IsAlbino{}; // 0x5B2

        // Functions.
        TArray<FString> GatherMenuReaderStrings(int32 DepthLevel)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Nurturing/Creatures/UI_BP_CreatureButton.UI_BP_CreatureButton_C:GatherMenuReaderStrings", 24)
            UE_COPY_PROPERTY_CUSTOM(DepthLevel, int32, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<FString>, 0x8)
        }
        void UpdateBeastState()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Nurturing/Creatures/UI_BP_CreatureButton.UI_BP_CreatureButton_C:UpdateBeastState", 0)
            UE_CALL_FUNCTION()
        }
        void SetIsEmpty(bool ShowEmptySlot)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Nurturing/Creatures/UI_BP_CreatureButton.UI_BP_CreatureButton_C:Set Is Empty", 1)
            UE_COPY_PROPERTY_CUSTOM(ShowEmptySlot, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void ToggleBeastState(int32 BeastTypeIndex)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Nurturing/Creatures/UI_BP_CreatureButton.UI_BP_CreatureButton_C:ToggleBeastState", 4)
            UE_COPY_PROPERTY_CUSTOM(BeastTypeIndex, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void PlaySelectedAnimation()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Nurturing/Creatures/UI_BP_CreatureButton.UI_BP_CreatureButton_C:PlaySelectedAnimation", 0)
            UE_CALL_FUNCTION()
        }
        void InitPregnantCreature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Nurturing/Creatures/UI_BP_CreatureButton.UI_BP_CreatureButton_C:InitPregnantCreature", 0)
            UE_CALL_FUNCTION()
        }
        void SetEnabled(bool Enabled)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Nurturing/Creatures/UI_BP_CreatureButton.UI_BP_CreatureButton_C:SetEnabled", 1)
            UE_COPY_PROPERTY_CUSTOM(Enabled, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void UpdateReservedSlot()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Nurturing/Creatures/UI_BP_CreatureButton.UI_BP_CreatureButton_C:UpdateReservedSlot", 0)
            UE_CALL_FUNCTION()
        }
        void UpdatePregnantCreature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Nurturing/Creatures/UI_BP_CreatureButton.UI_BP_CreatureButton_C:UpdatePregnantCreature", 0)
            UE_CALL_FUNCTION()
        }
        void UpdateEgg()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Nurturing/Creatures/UI_BP_CreatureButton.UI_BP_CreatureButton_C:UpdateEgg", 0)
            UE_CALL_FUNCTION()
        }
        void UpdateHatchingProgress()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Nurturing/Creatures/UI_BP_CreatureButton.UI_BP_CreatureButton_C:UpdateHatchingProgress", 0)
            UE_CALL_FUNCTION()
        }
        void UpdateRegularCreatureStatusLabel()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Nurturing/Creatures/UI_BP_CreatureButton.UI_BP_CreatureButton_C:UpdateRegularCreatureStatusLabel", 0)
            UE_CALL_FUNCTION()
        }
        void UpdateRegularCreature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Nurturing/Creatures/UI_BP_CreatureButton.UI_BP_CreatureButton_C:UpdateRegularCreature", 0)
            UE_CALL_FUNCTION()
        }
        void UpdateUnbornCreature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Nurturing/Creatures/UI_BP_CreatureButton.UI_BP_CreatureButton_C:UpdateUnbornCreature", 0)
            UE_CALL_FUNCTION()
        }
        void UpdateGestationProgress()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Nurturing/Creatures/UI_BP_CreatureButton.UI_BP_CreatureButton_C:UpdateGestationProgress", 0)
            UE_CALL_FUNCTION()
        }
        void IsHoverable(bool& Result)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Nurturing/Creatures/UI_BP_CreatureButton.UI_BP_CreatureButton_C:IsHoverable", 1)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Result, bool, 0x0)
        }
        void InitEgg()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Nurturing/Creatures/UI_BP_CreatureButton.UI_BP_CreatureButton_C:InitEgg", 0)
            UE_CALL_FUNCTION()
        }
        void InitRegularCreature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Nurturing/Creatures/UI_BP_CreatureButton.UI_BP_CreatureButton_C:InitRegularCreature", 0)
            UE_CALL_FUNCTION()
        }
        void InitUnbornCreature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Nurturing/Creatures/UI_BP_CreatureButton.UI_BP_CreatureButton_C:InitUnbornCreature", 0)
            UE_CALL_FUNCTION()
        }
        void InitEmptySlot()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Nurturing/Creatures/UI_BP_CreatureButton.UI_BP_CreatureButton_C:InitEmptySlot", 0)
            UE_CALL_FUNCTION()
        }
        void GetCreatureState(UCreatureState*& CreatureState)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Nurturing/Creatures/UI_BP_CreatureButton.UI_BP_CreatureButton_C:GetCreatureState", 8)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(CreatureState, UCreatureState*, 0x0)
        }
        void SetCreatureState(UCreatureState* InCreatureState, TSoftObjectPtr<UCreatureState> InIfUnbornCreatureStateMother)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Nurturing/Creatures/UI_BP_CreatureButton.UI_BP_CreatureButton_C:SetCreatureState", 48)
            UE_COPY_PROPERTY_CUSTOM(InCreatureState, UCreatureState*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InIfUnbornCreatureStateMother, TSoftObjectPtr<UCreatureState>, 0x8)
            UE_CALL_FUNCTION()
        }
        void Tick(FGeometry MyGeometry, float InDeltaTime)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Nurturing/Creatures/UI_BP_CreatureButton.UI_BP_CreatureButton_C:Tick", 60)
            UE_COPY_PROPERTY_CUSTOM(InDeltaTime, float, 0x38)
            UE_CALL_FUNCTION()
        }
        void PreConstruct(bool IsDesignTime)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Nurturing/Creatures/UI_BP_CreatureButton.UI_BP_CreatureButton_C:PreConstruct", 1)
            UE_COPY_PROPERTY_CUSTOM(IsDesignTime, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__TheButton_K2Node_ComponentBoundEvent_3_OnButtonClickedEvent__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Nurturing/Creatures/UI_BP_CreatureButton.UI_BP_CreatureButton_C:BndEvt__TheButton_K2Node_ComponentBoundEvent_3_OnButtonClickedEvent__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void ForceUnhover()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Nurturing/Creatures/UI_BP_CreatureButton.UI_BP_CreatureButton_C:ForceUnhover", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__TheButton_K2Node_ComponentBoundEvent_1_OnButtonHoverEvent__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Nurturing/Creatures/UI_BP_CreatureButton.UI_BP_CreatureButton_C:BndEvt__TheButton_K2Node_ComponentBoundEvent_1_OnButtonHoverEvent__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__TheButton_K2Node_ComponentBoundEvent_4_OnButtonHoverEvent__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Nurturing/Creatures/UI_BP_CreatureButton.UI_BP_CreatureButton_C:BndEvt__TheButton_K2Node_ComponentBoundEvent_4_OnButtonHoverEvent__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void Destruct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Nurturing/Creatures/UI_BP_CreatureButton.UI_BP_CreatureButton_C:Destruct", 0)
            UE_CALL_FUNCTION()
        }
        void OnNeedsChanged()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Nurturing/Creatures/UI_BP_CreatureButton.UI_BP_CreatureButton_C:OnNeedsChanged", 0)
            UE_CALL_FUNCTION()
        }
        void OnByproductCooldownEnded()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Nurturing/Creatures/UI_BP_CreatureButton.UI_BP_CreatureButton_C:OnByproductCooldownEnded", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_UI_BP_CreatureButton(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Nurturing/Creatures/UI_BP_CreatureButton.UI_BP_CreatureButton_C:ExecuteUbergraph_UI_BP_CreatureButton", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnClicked__DelegateSignature(UUI_BP_CreatureButton_C* CreatureButton)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Nurturing/Creatures/UI_BP_CreatureButton.UI_BP_CreatureButton_C:OnClicked__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(CreatureButton, UUI_BP_CreatureButton_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnUnhovered__DelegateSignature(UUI_BP_CreatureButton_C* CreatureButton)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Nurturing/Creatures/UI_BP_CreatureButton.UI_BP_CreatureButton_C:OnUnhovered__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(CreatureButton, UUI_BP_CreatureButton_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnHovered__DelegateSignature(UUI_BP_CreatureButton_C* CreatureButton)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Nurturing/Creatures/UI_BP_CreatureButton.UI_BP_CreatureButton_C:OnHovered__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(CreatureButton, UUI_BP_CreatureButton_C*, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
