#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/UMG/UserWidget.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>

namespace WSDK
{
    class UBorder;
    class UImage;
    class UPhoenixImage;
    class UProgressBar;
    class UWidgetAnimation;

    // Super Size: 0x268
    // Size: 0x308 (unaligned: 0x304, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_BP_FinisherMeterSection_C : public WSDK::UUserWidget
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x268
        UWidgetAnimation* CooldownGlint{}; // 0x270
        UWidgetAnimation* CooldownFlourish{}; // 0x278
        UWidgetAnimation* FocusGainedAnim{}; // 0x280
        UWidgetAnimation* MeterFullAnim{}; // 0x288
        UImage* BarFillGlint{}; // 0x290
        UBorder* flameBorder{}; // 0x298
        UBorder* flameBorder_1{}; // 0x2A0
        UProgressBar* Meter{}; // 0x2A8
        UPhoenixImage* meterFresnel{}; // 0x2B0
        UImage* meterOutlineLeft{}; // 0x2B8
        UImage* meterOutlineMiddle{}; // 0x2C0
        UImage* meterOutlineRight{}; // 0x2C8
        UImage* sparkles{}; // 0x2D0
        bool canShowGlow{}; // 0x2D8
        uint8 padding_1[0x7]{}; // 0x2D9
        FMulticastScriptDelegate MeterIsFull{}; // 0x2E0
        FMulticastScriptDelegate MeterIsNotFull{}; // 0x2F0
        int32 meterPositionIndex{}; // 0x300

        // Functions.
        void SetMeterGlint()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/FinisherMeter/UI_BP_FinisherMeterSection.UI_BP_FinisherMeterSection_C:Set Meter Glint", 0)
            UE_CALL_FUNCTION()
        }
        void SetMeterPosition(int32 Index)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/FinisherMeter/UI_BP_FinisherMeterSection.UI_BP_FinisherMeterSection_C:SetMeterPosition", 4)
            UE_COPY_PROPERTY_CUSTOM(Index, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetMeterPercent(float NewPercent)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/FinisherMeter/UI_BP_FinisherMeterSection.UI_BP_FinisherMeterSection_C:SetMeterPercent", 4)
            UE_COPY_PROPERTY_CUSTOM(NewPercent, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void PreConstruct(bool IsDesignTime)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/FinisherMeter/UI_BP_FinisherMeterSection.UI_BP_FinisherMeterSection_C:PreConstruct", 1)
            UE_COPY_PROPERTY_CUSTOM(IsDesignTime, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/FinisherMeter/UI_BP_FinisherMeterSection.UI_BP_FinisherMeterSection_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_UI_BP_FinisherMeterSection(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/FinisherMeter/UI_BP_FinisherMeterSection.UI_BP_FinisherMeterSection_C:ExecuteUbergraph_UI_BP_FinisherMeterSection", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void MeterIsNotFull__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/FinisherMeter/UI_BP_FinisherMeterSection.UI_BP_FinisherMeterSection_C:MeterIsNotFull__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void MeterIsFull__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/FinisherMeter/UI_BP_FinisherMeterSection.UI_BP_FinisherMeterSection_C:MeterIsFull__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
    };


}
