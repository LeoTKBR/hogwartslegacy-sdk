#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Phoenix/PhoenixUserWidget.hpp>
#include <UE4SS_SDK/Script/SlateCore/Geometry.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class UCreatureState;
    class UHorizontalBox;
    class UPhoenixTextBlock;
    class UUI_BP_CreatureByproduct_C;
    class UUI_BP_CreatureNeedWidget_C;
    class UUI_BP_NurtureProgressDiamond_C;
    class UWidgetSwitcher;

    // Super Size: 0x328
    // Size: 0x388 (unaligned: 0x381, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_BP_CreatureStatusSummary_C : public WSDK::UPhoenixUserWidget
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x328
        UUI_BP_CreatureByproduct_C* ByproductWidget{}; // 0x330
        UHorizontalBox* CooldownIconContainer{}; // 0x338
        UPhoenixTextBlock* CooldownText{}; // 0x340
        UUI_BP_CreatureNeedWidget_C* FeedNeed{}; // 0x348
        UUI_BP_CreatureNeedWidget_C* InteractionNeed{}; // 0x350
        UWidgetSwitcher* MasterSwitcher{}; // 0x358
        UUI_BP_CreatureNeedWidget_C* Minimized{}; // 0x360
        UWidgetSwitcher* NeedsSwitcher{}; // 0x368
        UUI_BP_NurtureProgressDiamond_C* progressMeter{}; // 0x370
        UCreatureState* CreatureState{}; // 0x378
        bool IsMinimized{}; // 0x380

        // Functions.
        TArray<FString> GatherMenuReaderStrings(int32 DepthLevel)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Nurturing/Creatures/UI_BP_CreatureStatusSummary.UI_BP_CreatureStatusSummary_C:GatherMenuReaderStrings", 24)
            UE_COPY_PROPERTY_CUSTOM(DepthLevel, int32, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<FString>, 0x8)
        }
        void UpdateCooldownTimer()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Nurturing/Creatures/UI_BP_CreatureStatusSummary.UI_BP_CreatureStatusSummary_C:UpdateCooldownTimer", 0)
            UE_CALL_FUNCTION()
        }
        void SetNeedsMinimized(bool ShouldBeMinimized)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Nurturing/Creatures/UI_BP_CreatureStatusSummary.UI_BP_CreatureStatusSummary_C:SetNeedsMinimized", 1)
            UE_COPY_PROPERTY_CUSTOM(ShouldBeMinimized, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void Update()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Nurturing/Creatures/UI_BP_CreatureStatusSummary.UI_BP_CreatureStatusSummary_C:Update", 0)
            UE_CALL_FUNCTION()
        }
        void Setup(UCreatureState* InCreatureState, bool ShouldBeMinimized)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Nurturing/Creatures/UI_BP_CreatureStatusSummary.UI_BP_CreatureStatusSummary_C:Setup", 9)
            UE_COPY_PROPERTY_CUSTOM(InCreatureState, UCreatureState*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ShouldBeMinimized, bool, 0x8)
            UE_CALL_FUNCTION()
        }
        void Tick(FGeometry MyGeometry, float InDeltaTime)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Nurturing/Creatures/UI_BP_CreatureStatusSummary.UI_BP_CreatureStatusSummary_C:Tick", 60)
            UE_COPY_PROPERTY_CUSTOM(InDeltaTime, float, 0x38)
            UE_CALL_FUNCTION()
        }
        void OnSomethingChanged()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Nurturing/Creatures/UI_BP_CreatureStatusSummary.UI_BP_CreatureStatusSummary_C:OnSomethingChanged", 0)
            UE_CALL_FUNCTION()
        }
        void PreConstruct(bool IsDesignTime)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Nurturing/Creatures/UI_BP_CreatureStatusSummary.UI_BP_CreatureStatusSummary_C:PreConstruct", 1)
            UE_COPY_PROPERTY_CUSTOM(IsDesignTime, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_UI_BP_CreatureStatusSummary(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Nurturing/Creatures/UI_BP_CreatureStatusSummary.UI_BP_CreatureStatusSummary_C:ExecuteUbergraph_UI_BP_CreatureStatusSummary", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
