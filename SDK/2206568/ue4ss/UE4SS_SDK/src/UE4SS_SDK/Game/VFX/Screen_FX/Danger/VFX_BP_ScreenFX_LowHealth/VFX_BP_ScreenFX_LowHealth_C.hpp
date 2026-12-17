#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>
#include <UE4SS_SDK/Script/Engine/EEndPlayReason.hpp>
#include <UE4SS_SDK/Script/Engine/ETimelineDirection.hpp>
#include <UE4SS_SDK/Script/Engine/HitResult.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class AActor;
    class UObject;
    class UObjectStateInfo;
    class UPostProcessComponent;
    class USceneComponent;
    class UTimelineComponent;
    class UVFX_BP_Detected_HUD_FlashColor_C;

    // Super Size: 0x248
    // Size: 0x368 (unaligned: 0x368, alignment: 0x8)
    class RC_UE4SS_SDK_API AVFX_BP_ScreenFX_LowHealth_C : public WSDK::AActor
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x248
        UPostProcessComponent* Saturation_PostProcess{}; // 0x250
        UPostProcessComponent* Chromatic_PostProcess{}; // 0x258
        UPostProcessComponent* RedCreep_PostProcess{}; // 0x260
        UPostProcessComponent* Distortion_PostProcess{}; // 0x268
        USceneComponent* DefaultSceneRoot{}; // 0x270
        float FadeIn_FadeIn_1384DEA44E954807017759AF0C091E0E{}; // 0x278
        TEnumAsByte<ETimelineDirection::Type> FadeIn__Direction_1384DEA44E954807017759AF0C091E0E{}; // 0x27C
        uint8 padding_1[0x3]{}; // 0x27D
        UTimelineComponent* FadeIn{}; // 0x280
        float Timeline_0_Creep_7511BDBF440AFDE0C8B7D9A3235227BA{}; // 0x288
        TEnumAsByte<ETimelineDirection::Type> Timeline_0__Direction_7511BDBF440AFDE0C8B7D9A3235227BA{}; // 0x28C
        uint8 padding_2[0x3]{}; // 0x28D
        UTimelineComponent* Timeline_0{}; // 0x290
        float Timeline_FadeOut_OverallOpacity_E25413C6490F071CB63A2EA794AFAA75{}; // 0x298
        float Timeline_FadeOut_Creep_E25413C6490F071CB63A2EA794AFAA75{}; // 0x29C
        TEnumAsByte<ETimelineDirection::Type> Timeline_FadeOut__Direction_E25413C6490F071CB63A2EA794AFAA75{}; // 0x2A0
        uint8 padding_3[0x7]{}; // 0x2A1
        UTimelineComponent* Timeline_FadeOut{}; // 0x2A8
        float Timeline_Pulse_OverallOpacity_E33E5EEF457E3762F1A991ACC9272183{}; // 0x2B0
        float Timeline_Pulse_Intensity_E33E5EEF457E3762F1A991ACC9272183{}; // 0x2B4
        float Timeline_Pulse_Distortion_Power_E33E5EEF457E3762F1A991ACC9272183{}; // 0x2B8
        float Timeline_Pulse_Creep_E33E5EEF457E3762F1A991ACC9272183{}; // 0x2BC
        TEnumAsByte<ETimelineDirection::Type> Timeline_Pulse__Direction_E33E5EEF457E3762F1A991ACC9272183{}; // 0x2C0
        uint8 padding_4[0x7]{}; // 0x2C1
        UTimelineComponent* Timeline_Pulse{}; // 0x2C8
        float Timeline_Health_CreepWiggle_63ABCC6845319FE5A49B2CA55A5B78DC{}; // 0x2D0
        float Timeline_Health_Time_63ABCC6845319FE5A49B2CA55A5B78DC{}; // 0x2D4
        float Timeline_Health_OverallOpacity_63ABCC6845319FE5A49B2CA55A5B78DC{}; // 0x2D8
        float Timeline_Health_Intensity_63ABCC6845319FE5A49B2CA55A5B78DC{}; // 0x2DC
        float Timeline_Health_Distortion_Power_63ABCC6845319FE5A49B2CA55A5B78DC{}; // 0x2E0
        float Timeline_Health_Creep_63ABCC6845319FE5A49B2CA55A5B78DC{}; // 0x2E4
        TEnumAsByte<ETimelineDirection::Type> Timeline_Health__Direction_63ABCC6845319FE5A49B2CA55A5B78DC{}; // 0x2E8
        uint8 padding_5[0x7]{}; // 0x2E9
        UTimelineComponent* Timeline_Health{}; // 0x2F0
        UVFX_BP_Detected_HUD_FlashColor_C* Flash{}; // 0x2F8
        FMulticastScriptDelegate Flash_UI{}; // 0x300
        float Intensity{}; // 0x310
        float BlendWeight{}; // 0x314
        float Distortion_Power{}; // 0x318
        float Creep{}; // 0x31C
        float OverallOpacity{}; // 0x320
        float Chromatic_Intensity{}; // 0x324
        float Saruration_Intensity{}; // 0x328
        uint8 padding_6[0x4]{}; // 0x32C
        UObjectStateInfo* ObjectStateInfo{}; // 0x330
        float DesiredPercent{}; // 0x338
        TEnumAsByte<ETimelineDirection::Type> Direction{}; // 0x33C
        uint8 padding_7[0x3]{}; // 0x33D
        float TimelineLength{}; // 0x340
        bool FirstTime{}; // 0x344
        uint8 padding_8[0x3]{}; // 0x345
        float Pulse_Intensity{}; // 0x348
        float Pulse_Distortion_Power{}; // 0x34C
        float Pulse_Creep{}; // 0x350
        float Pulse_OverallOpacity{}; // 0x354
        float Damage_Creep{}; // 0x358
        float CreepWiggle{}; // 0x35C
        float Fade_CreepPercent{}; // 0x360
        float Fade_OverallOpacityPercent{}; // 0x364

        // Functions.
        void ApplyEffect()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/VFX/Screen_FX/Danger/VFX_BP_ScreenFX_LowHealth.VFX_BP_ScreenFX_LowHealth_C:Apply Effect", 0)
            UE_CALL_FUNCTION()
        }
        void ReachedTarget(TEnumAsByte<ETimelineDirection::Type> NewParam, float CurrentPercent, bool& TargetReached)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/VFX/Screen_FX/Danger/VFX_BP_ScreenFX_LowHealth.VFX_BP_ScreenFX_LowHealth_C:ReachedTarget", 9)
            UE_COPY_PROPERTY_CUSTOM(NewParam, TEnumAsByte<ETimelineDirection::Type>, 0x0)
            UE_COPY_PROPERTY_CUSTOM(CurrentPercent, float, 0x4)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(TargetReached, bool, 0x8)
        }
        void CalculateDesiredPercent(float& percent)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/VFX/Screen_FX/Danger/VFX_BP_ScreenFX_LowHealth.VFX_BP_ScreenFX_LowHealth_C:Calculate Desired Percent", 4)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(percent, float, 0x0)
        }
        void Timeline_Pulse__FinishedFunc()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/VFX/Screen_FX/Danger/VFX_BP_ScreenFX_LowHealth.VFX_BP_ScreenFX_LowHealth_C:Timeline_Pulse__FinishedFunc", 0)
            UE_CALL_FUNCTION()
        }
        void Timeline_Pulse__UpdateFunc()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/VFX/Screen_FX/Danger/VFX_BP_ScreenFX_LowHealth.VFX_BP_ScreenFX_LowHealth_C:Timeline_Pulse__UpdateFunc", 0)
            UE_CALL_FUNCTION()
        }
        void Timeline_Health__FinishedFunc()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/VFX/Screen_FX/Danger/VFX_BP_ScreenFX_LowHealth.VFX_BP_ScreenFX_LowHealth_C:Timeline_Health__FinishedFunc", 0)
            UE_CALL_FUNCTION()
        }
        void Timeline_Health__UpdateFunc()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/VFX/Screen_FX/Danger/VFX_BP_ScreenFX_LowHealth.VFX_BP_ScreenFX_LowHealth_C:Timeline_Health__UpdateFunc", 0)
            UE_CALL_FUNCTION()
        }
        void Timeline_FadeOut__FinishedFunc()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/VFX/Screen_FX/Danger/VFX_BP_ScreenFX_LowHealth.VFX_BP_ScreenFX_LowHealth_C:Timeline_FadeOut__FinishedFunc", 0)
            UE_CALL_FUNCTION()
        }
        void Timeline_FadeOut__UpdateFunc()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/VFX/Screen_FX/Danger/VFX_BP_ScreenFX_LowHealth.VFX_BP_ScreenFX_LowHealth_C:Timeline_FadeOut__UpdateFunc", 0)
            UE_CALL_FUNCTION()
        }
        void Timeline_0__FinishedFunc()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/VFX/Screen_FX/Danger/VFX_BP_ScreenFX_LowHealth.VFX_BP_ScreenFX_LowHealth_C:Timeline_0__FinishedFunc", 0)
            UE_CALL_FUNCTION()
        }
        void Timeline_0__UpdateFunc()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/VFX/Screen_FX/Danger/VFX_BP_ScreenFX_LowHealth.VFX_BP_ScreenFX_LowHealth_C:Timeline_0__UpdateFunc", 0)
            UE_CALL_FUNCTION()
        }
        void FadeIn__FinishedFunc()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/VFX/Screen_FX/Danger/VFX_BP_ScreenFX_LowHealth.VFX_BP_ScreenFX_LowHealth_C:FadeIn__FinishedFunc", 0)
            UE_CALL_FUNCTION()
        }
        void FadeIn__UpdateFunc()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/VFX/Screen_FX/Danger/VFX_BP_ScreenFX_LowHealth.VFX_BP_ScreenFX_LowHealth_C:FadeIn__UpdateFunc", 0)
            UE_CALL_FUNCTION()
        }
        void OnActorDamaged(AActor* Target, AActor* Instigator, float Damage, FHitResult& Hit)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/VFX/Screen_FX/Danger/VFX_BP_ScreenFX_LowHealth.VFX_BP_ScreenFX_LowHealth_C:OnActorDamaged", 156)
            UE_COPY_PROPERTY_CUSTOM(Target, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Instigator, AActor*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(Damage, float, 0x10)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Hit, FHitResult, 0x14)
        }
        void OnHealthChanged(AActor* Target, float InHealthChange, bool bIndicateHUD)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/VFX/Screen_FX/Danger/VFX_BP_ScreenFX_LowHealth.VFX_BP_ScreenFX_LowHealth_C:OnHealthChanged", 13)
            UE_COPY_PROPERTY_CUSTOM(Target, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InHealthChange, float, 0x8)
            UE_COPY_PROPERTY_CUSTOM(bIndicateHUD, bool, 0xC)
            UE_CALL_FUNCTION()
        }
        void CriticalHealthPulse(UObject* Caller)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/VFX/Screen_FX/Danger/VFX_BP_ScreenFX_LowHealth.VFX_BP_ScreenFX_LowHealth_C:CriticalHealthPulse", 8)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void ReceiveDestroyed()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/VFX/Screen_FX/Danger/VFX_BP_ScreenFX_LowHealth.VFX_BP_ScreenFX_LowHealth_C:ReceiveDestroyed", 0)
            UE_CALL_FUNCTION()
        }
        void ReceiveBeginPlay()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/VFX/Screen_FX/Danger/VFX_BP_ScreenFX_LowHealth.VFX_BP_ScreenFX_LowHealth_C:ReceiveBeginPlay", 0)
            UE_CALL_FUNCTION()
        }
        void ReceiveEndPlay(TEnumAsByte<EEndPlayReason::Type> EndPlayReason)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/VFX/Screen_FX/Danger/VFX_BP_ScreenFX_LowHealth.VFX_BP_ScreenFX_LowHealth_C:ReceiveEndPlay", 1)
            UE_COPY_PROPERTY_CUSTOM(EndPlayReason, TEnumAsByte<EEndPlayReason::Type>, 0x0)
            UE_CALL_FUNCTION()
        }
        void Damaged()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/VFX/Screen_FX/Danger/VFX_BP_ScreenFX_LowHealth.VFX_BP_ScreenFX_LowHealth_C:Damaged", 0)
            UE_CALL_FUNCTION()
        }
        void UpdateFadeOut()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/VFX/Screen_FX/Danger/VFX_BP_ScreenFX_LowHealth.VFX_BP_ScreenFX_LowHealth_C:UpdateFadeOut", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_VFX_BP_ScreenFX_LowHealth(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/VFX/Screen_FX/Danger/VFX_BP_ScreenFX_LowHealth.VFX_BP_ScreenFX_LowHealth_C:ExecuteUbergraph_VFX_BP_ScreenFX_LowHealth", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void Flash_UI__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/VFX/Screen_FX/Danger/VFX_BP_ScreenFX_LowHealth.VFX_BP_ScreenFX_LowHealth_C:Flash_UI__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
    };


}
