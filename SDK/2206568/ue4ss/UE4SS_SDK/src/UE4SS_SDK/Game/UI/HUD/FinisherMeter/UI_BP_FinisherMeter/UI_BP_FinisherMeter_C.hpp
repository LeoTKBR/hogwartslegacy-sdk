#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/IntPoint.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Phoenix/HUDElementGroup.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class AActor;
    class UHorizontalBox;
    class UImage;
    class UObject;
    class UPhoenixTextBlock;
    class UUI_BP_FinisherMeterSection_C;
    class UWidgetAnimation;

    // Super Size: 0x2E8
    // Size: 0x408 (unaligned: 0x408, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_BP_FinisherMeter_C : public WSDK::UHUDElementGroup
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x2E8
        UWidgetAnimation* ComboX10{}; // 0x2F0
        UWidgetAnimation* CooldownPickupFlourish{}; // 0x2F8
        UWidgetAnimation* ComboCountFadeOut{}; // 0x300
        UWidgetAnimation* ComboFlamesFade{}; // 0x308
        UWidgetAnimation* ComboCountIncreased{}; // 0x310
        UPhoenixTextBlock* ComboCount{}; // 0x318
        UPhoenixTextBlock* ComboText{}; // 0x320
        UHorizontalBox* meterBox{}; // 0x328
        UUI_BP_FinisherMeterSection_C* section1{}; // 0x330
        UUI_BP_FinisherMeterSection_C* section2{}; // 0x338
        UUI_BP_FinisherMeterSection_C* section3{}; // 0x340
        UUI_BP_FinisherMeterSection_C* section4{}; // 0x348
        UUI_BP_FinisherMeterSection_C* section5{}; // 0x350
        UImage* selectedFlameRight{}; // 0x358
        UImage* selectedFlameRight_1{}; // 0x360
        UImage* selectedFlameRight_2{}; // 0x368
        UImage* selectedFlameTop{}; // 0x370
        UImage* selectedFlameTop_1{}; // 0x378
        UImage* selectedFlameTop_2{}; // 0x380
        int32 CurComboCount{}; // 0x388
        uint8 padding_1[0x4]{}; // 0x38C
        TMap<int32, FLinearColor> ComboColorMap{}; // 0x390
        FIntPoint ComboFlamesCountRange{}; // 0x3E0
        FLinearColor ComboFlamesColorLow{}; // 0x3E8
        FLinearColor ComboFlamesColorHigh{}; // 0x3F8

        // Functions.
        void SetComboCountVisibleWithAnim(int32 InComboCount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/FinisherMeter/UI_BP_FinisherMeter.UI_BP_FinisherMeter_C:SetComboCountVisibleWithAnim", 4)
            UE_COPY_PROPERTY_CUSTOM(InComboCount, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void ComboOver()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/FinisherMeter/UI_BP_FinisherMeter.UI_BP_FinisherMeter_C:ComboOver", 0)
            UE_CALL_FUNCTION()
        }
        void UpdateCombo()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/FinisherMeter/UI_BP_FinisherMeter.UI_BP_FinisherMeter_C:UpdateCombo", 0)
            UE_CALL_FUNCTION()
        }
        void PlayerFocusChanged(AActor* Target, float InFocusChange)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/FinisherMeter/UI_BP_FinisherMeter.UI_BP_FinisherMeter_C:PlayerFocusChanged", 12)
            UE_COPY_PROPERTY_CUSTOM(Target, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InFocusChange, float, 0x8)
            UE_CALL_FUNCTION()
        }
        void SetNumMeters(int32 NumMeters)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/FinisherMeter/UI_BP_FinisherMeter.UI_BP_FinisherMeter_C:SetNumMeters", 4)
            UE_COPY_PROPERTY_CUSTOM(NumMeters, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetMeterData(float MeterPercent)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/FinisherMeter/UI_BP_FinisherMeter.UI_BP_FinisherMeter_C:SetMeterData", 4)
            UE_COPY_PROPERTY_CUSTOM(MeterPercent, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/FinisherMeter/UI_BP_FinisherMeter.UI_BP_FinisherMeter_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void UpdateAncientMagicBarCount(UObject* Caller, int32 int)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/FinisherMeter/UI_BP_FinisherMeter.UI_BP_FinisherMeter_C:UpdateAncientMagicBarCount", 12)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(int, int32, 0x8)
            UE_CALL_FUNCTION()
        }
        void UpdateComboCount(UObject* Caller, int32 int)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/FinisherMeter/UI_BP_FinisherMeter.UI_BP_FinisherMeter_C:UpdateComboCount", 12)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(int, int32, 0x8)
            UE_CALL_FUNCTION()
        }
        void SpellUnlocked(UObject* Caller, FString& String)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/FinisherMeter/UI_BP_FinisherMeter.UI_BP_FinisherMeter_C:SpellUnlocked", 24)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(String, FString, 0x8)
            UE_CALL_FUNCTION()
        }
        void CooldownPickupCollected(UObject* Caller)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/FinisherMeter/UI_BP_FinisherMeter.UI_BP_FinisherMeter_C:CooldownPickupCollected", 8)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_UI_BP_FinisherMeter(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/FinisherMeter/UI_BP_FinisherMeter.UI_BP_FinisherMeter_C:ExecuteUbergraph_UI_BP_FinisherMeter", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
