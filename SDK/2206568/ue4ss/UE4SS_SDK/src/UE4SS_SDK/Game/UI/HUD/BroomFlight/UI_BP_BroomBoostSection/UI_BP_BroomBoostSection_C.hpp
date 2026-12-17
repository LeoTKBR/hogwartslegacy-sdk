#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/UMG/UserWidget.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>

namespace WSDK
{
    class UImage;
    class UProgressBar;
    class UWidgetAnimation;

    // Super Size: 0x268
    // Size: 0x2F0 (unaligned: 0x2EA, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_BP_BroomBoostSection_C : public WSDK::UUserWidget
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x268
        UWidgetAnimation* ShowBoosting{}; // 0x270
        UWidgetAnimation* meterPulse{}; // 0x278
        UWidgetAnimation* HideBoostAnim{}; // 0x280
        UWidgetAnimation* CloseToGroundAnim{}; // 0x288
        UWidgetAnimation* BoostingAnim{}; // 0x290
        UImage* BarFillGlint{}; // 0x298
        UProgressBar* Meter{}; // 0x2A0
        UImage* pulseFresnel{}; // 0x2A8
        UImage* sparkles{}; // 0x2B0
        bool IsMeterFull{}; // 0x2B8
        uint8 padding_1[0x7]{}; // 0x2B9
        FMulticastScriptDelegate MeterIsFull{}; // 0x2C0
        FMulticastScriptDelegate MeterIsNotFull{}; // 0x2D0
        int32 meterPositionIndex{}; // 0x2E0
        int32 maxPositionIndex{}; // 0x2E4
        bool BoostEffectActive{}; // 0x2E8
        bool CloseToGroundEffectActive{}; // 0x2E9

        // Functions.
        void ToggleBoostingEffect(bool ShouldShow)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/BroomFlight/UI_BP_BroomBoostSection.UI_BP_BroomBoostSection_C:ToggleBoostingEffect", 1)
            UE_COPY_PROPERTY_CUSTOM(ShouldShow, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void ToggleCloseToGroundEffect(bool ShouldShow)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/BroomFlight/UI_BP_BroomBoostSection.UI_BP_BroomBoostSection_C:ToggleCloseToGroundEffect", 1)
            UE_COPY_PROPERTY_CUSTOM(ShouldShow, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetMeterFillColor(FLinearColor NewColor)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/BroomFlight/UI_BP_BroomBoostSection.UI_BP_BroomBoostSection_C:SetMeterFillColor", 16)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, NewColor.R, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, NewColor.G, 0x0, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, NewColor.b, 0x0, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, NewColor.A, 0x0, 0xC)
            UE_CALL_FUNCTION()
        }
        void SetMeterPosition(int32 Index, int32 MaxIndex)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/BroomFlight/UI_BP_BroomBoostSection.UI_BP_BroomBoostSection_C:SetMeterPosition", 8)
            UE_COPY_PROPERTY_CUSTOM(Index, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(MaxIndex, int32, 0x4)
            UE_CALL_FUNCTION()
        }
        void SetMeterPercent(float NewPercent)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/BroomFlight/UI_BP_BroomBoostSection.UI_BP_BroomBoostSection_C:SetMeterPercent", 4)
            UE_COPY_PROPERTY_CUSTOM(NewPercent, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void PreConstruct(bool IsDesignTime)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/BroomFlight/UI_BP_BroomBoostSection.UI_BP_BroomBoostSection_C:PreConstruct", 1)
            UE_COPY_PROPERTY_CUSTOM(IsDesignTime, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_UI_BP_BroomBoostSection(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/BroomFlight/UI_BP_BroomBoostSection.UI_BP_BroomBoostSection_C:ExecuteUbergraph_UI_BP_BroomBoostSection", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void MeterIsNotFull__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/BroomFlight/UI_BP_BroomBoostSection.UI_BP_BroomBoostSection_C:MeterIsNotFull__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void MeterIsFull__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/BroomFlight/UI_BP_BroomBoostSection.UI_BP_BroomBoostSection_C:MeterIsFull__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
    };


}
