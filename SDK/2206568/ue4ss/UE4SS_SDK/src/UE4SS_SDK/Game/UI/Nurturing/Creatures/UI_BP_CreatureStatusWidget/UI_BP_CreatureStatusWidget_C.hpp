#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Phoenix/PhoenixUserWidget.hpp>
#include <UE4SS_SDK/Script/SlateCore/Geometry.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class UCreatureState;
    class UHorizontalBox;
    class UPhoenixRichTextBlock;
    class UPhoenixTextBlock;
    class UUI_BP_CreatureStatusSummary_C;
    class UUI_BP_NurtureProgressDiamond_C;
    class UWidgetAnimation;
    class UWidgetSwitcher;

    // Super Size: 0x328
    // Size: 0x3B0 (unaligned: 0x3B0, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_BP_CreatureStatusWidget_C : public WSDK::UPhoenixUserWidget
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x328
        UWidgetAnimation* InfoPanel_OUT{}; // 0x330
        UWidgetAnimation* InfoContent_OUT{}; // 0x338
        UPhoenixRichTextBlock* ButtonText_1{}; // 0x340
        UPhoenixTextBlock* descriptionText{}; // 0x348
        UHorizontalBox* HarvestPrompt{}; // 0x350
        UPhoenixTextBlock* Label_1{}; // 0x358
        UPhoenixTextBlock* NurtureDescription{}; // 0x360
        UPhoenixTextBlock* NurtureText{}; // 0x368
        UPhoenixTextBlock* OffspringText{}; // 0x370
        UPhoenixTextBlock* PregnancyStatetext{}; // 0x378
        UUI_BP_NurtureProgressDiamond_C* PregnancyStatus{}; // 0x380
        UPhoenixTextBlock* PregnancyTimeText{}; // 0x388
        UUI_BP_CreatureStatusSummary_C* StatusSummary{}; // 0x390
        UWidgetSwitcher* StatusWidgetSwitcher{}; // 0x398
        UCreatureState* CreatureState{}; // 0x3A0
        FName CreatureTypeID{}; // 0x3A8

        // Functions.
        TArray<FString> GatherMenuReaderStrings(int32 DepthLevel)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Nurturing/Creatures/UI_BP_CreatureStatusWidget.UI_BP_CreatureStatusWidget_C:GatherMenuReaderStrings", 24)
            UE_COPY_PROPERTY_CUSTOM(DepthLevel, int32, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<FString>, 0x8)
        }
        void UpdatePregnancyStatus()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Nurturing/Creatures/UI_BP_CreatureStatusWidget.UI_BP_CreatureStatusWidget_C:Update Pregnancy Status", 0)
            UE_CALL_FUNCTION()
        }
        void UpdateCreatureStatus()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Nurturing/Creatures/UI_BP_CreatureStatusWidget.UI_BP_CreatureStatusWidget_C:Update Creature Status", 0)
            UE_CALL_FUNCTION()
        }
        void SetCreatureState(UCreatureState* CreatureState)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Nurturing/Creatures/UI_BP_CreatureStatusWidget.UI_BP_CreatureStatusWidget_C:SetCreatureState", 8)
            UE_COPY_PROPERTY_CUSTOM(CreatureState, UCreatureState*, 0x0)
            UE_CALL_FUNCTION()
        }
        void Tick(FGeometry MyGeometry, float InDeltaTime)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Nurturing/Creatures/UI_BP_CreatureStatusWidget.UI_BP_CreatureStatusWidget_C:Tick", 60)
            UE_COPY_PROPERTY_CUSTOM(InDeltaTime, float, 0x38)
            UE_CALL_FUNCTION()
        }
        void OnIntroStarted(int32 IntroType, float IntroDuration)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Nurturing/Creatures/UI_BP_CreatureStatusWidget.UI_BP_CreatureStatusWidget_C:OnIntroStarted", 8)
            UE_COPY_PROPERTY_CUSTOM(IntroType, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(IntroDuration, float, 0x4)
            UE_CALL_FUNCTION()
        }
        void OnOutroStarted(int32 OutroType, float OutroDuration)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Nurturing/Creatures/UI_BP_CreatureStatusWidget.UI_BP_CreatureStatusWidget_C:OnOutroStarted", 8)
            UE_COPY_PROPERTY_CUSTOM(OutroType, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(OutroDuration, float, 0x4)
            UE_CALL_FUNCTION()
        }
        void OnPregnancyStateChanged()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Nurturing/Creatures/UI_BP_CreatureStatusWidget.UI_BP_CreatureStatusWidget_C:OnPregnancyStateChanged", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_UI_BP_CreatureStatusWidget(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Nurturing/Creatures/UI_BP_CreatureStatusWidget.UI_BP_CreatureStatusWidget_C:ExecuteUbergraph_UI_BP_CreatureStatusWidget", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
