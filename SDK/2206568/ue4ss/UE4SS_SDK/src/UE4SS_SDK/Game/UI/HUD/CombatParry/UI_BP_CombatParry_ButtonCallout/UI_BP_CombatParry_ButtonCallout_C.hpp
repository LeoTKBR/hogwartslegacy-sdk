#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Phoenix/CombatParryButtonCallout.hpp>
#include <UE4SS_SDK/Script/Phoenix/ECombatParryType.hpp>
#include <UE4SS_SDK/Script/Phoenix/EUIPlatformInputDevice.hpp>
#include <UE4SS_SDK/Script/SlateCore/Geometry.hpp>

namespace WSDK
{
    class UBorder;
    class UCanvasPanel;
    class UImage;
    class UPhoenixImage;
    class UPhoenixRichTextBlock;
    class UWidgetAnimation;

    // Super Size: 0x330
    // Size: 0x468 (unaligned: 0x464, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_BP_CombatParry_ButtonCallout_C : public WSDK::UCombatParryButtonCallout
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x330
        UWidgetAnimation* ResetWidget{}; // 0x338
        UWidgetAnimation* OutroNeutral{}; // 0x340
        UWidgetAnimation* OutroSuccess{}; // 0x348
        UWidgetAnimation* OutroFail{}; // 0x350
        UWidgetAnimation* NormalTiming{}; // 0x358
        UWidgetAnimation* PerfectTiming{}; // 0x360
        UPhoenixRichTextBlock* Button{}; // 0x368
        UPhoenixImage* ButtonFlame{}; // 0x370
        UImage* ButtonFrame{}; // 0x378
        UPhoenixImage* ButtonPulse{}; // 0x380
        UCanvasPanel* Canvas{}; // 0x388
        UImage* InitialButtonRing{}; // 0x390
        UImage* InitialButtonRing_1{}; // 0x398
        UImage* Ring{}; // 0x3A0
        UBorder* RingBorder{}; // 0x3A8
        UImage* ShatterButton{}; // 0x3B0
        UImage* ShatterButtonFrame{}; // 0x3B8
        UCanvasPanel* ShatteredPanel{}; // 0x3C0
        FLinearColor ButtonColor_B{}; // 0x3C8
        FLinearColor ButtonColor_Circle{}; // 0x3D8
        FLinearColor ButtonColor_Y{}; // 0x3E8
        FLinearColor ButtonColor_Triangle{}; // 0x3F8
        FLinearColor ButtonColor_Keyboard{}; // 0x408
        ECombatParryType CurrentCombatParryType{}; // 0x418
        EUIPlatformInputDevice CurrentUIPlatformInputDevice{}; // 0x419
        bool CanTweakFrame{}; // 0x41A
        uint8 padding_1[0x1]{}; // 0x41B
        float ParryTimeProgress{}; // 0x41C
        bool CanPlayPerfectTiming{}; // 0x420
        uint8 padding_2[0x3]{}; // 0x421
        FLinearColor Protego_Edge{}; // 0x424
        FLinearColor Protego_Center{}; // 0x434
        FLinearColor Dodge_Edge{}; // 0x444
        FLinearColor Dodge_Center{}; // 0x454

        // Functions.
        void RefreshPlatformSpecificButton()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/CombatParry/UI_BP_CombatParry_ButtonCallout.UI_BP_CombatParry_ButtonCallout_C:Refresh Platform Specific Button", 0)
            UE_CALL_FUNCTION()
        }
        void BlueprintSetPerfectTimingState(bool bPerfectTiming)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/CombatParry/UI_BP_CombatParry_ButtonCallout.UI_BP_CombatParry_ButtonCallout_C:BlueprintSetPerfectTimingState", 1)
            UE_COPY_PROPERTY_CUSTOM(bPerfectTiming, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnIntroStarted(int32 IntroType, float IntroDuration)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/CombatParry/UI_BP_CombatParry_ButtonCallout.UI_BP_CombatParry_ButtonCallout_C:OnIntroStarted", 8)
            UE_COPY_PROPERTY_CUSTOM(IntroType, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(IntroDuration, float, 0x4)
            UE_CALL_FUNCTION()
        }
        void OnOutroStarted(int32 OutroType, float OutroDuration)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/CombatParry/UI_BP_CombatParry_ButtonCallout.UI_BP_CombatParry_ButtonCallout_C:OnOutroStarted", 8)
            UE_COPY_PROPERTY_CUSTOM(OutroType, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(OutroDuration, float, 0x4)
            UE_CALL_FUNCTION()
        }
        void OnOutroEnded(int32 OutroType)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/CombatParry/UI_BP_CombatParry_ButtonCallout.UI_BP_CombatParry_ButtonCallout_C:OnOutroEnded", 4)
            UE_COPY_PROPERTY_CUSTOM(OutroType, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnInputDeviceChanged()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/CombatParry/UI_BP_CombatParry_ButtonCallout.UI_BP_CombatParry_ButtonCallout_C:OnInputDeviceChanged", 0)
            UE_CALL_FUNCTION()
        }
        void OnIntroEnded(int32 IntroType)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/CombatParry/UI_BP_CombatParry_ButtonCallout.UI_BP_CombatParry_ButtonCallout_C:OnIntroEnded", 4)
            UE_COPY_PROPERTY_CUSTOM(IntroType, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void Tick(FGeometry MyGeometry, float InDeltaTime)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/CombatParry/UI_BP_CombatParry_ButtonCallout.UI_BP_CombatParry_ButtonCallout_C:Tick", 60)
            UE_COPY_PROPERTY_CUSTOM(InDeltaTime, float, 0x38)
            UE_CALL_FUNCTION()
        }
        void BlueprintSetParryType(ECombatParryType ParryType)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/CombatParry/UI_BP_CombatParry_ButtonCallout.UI_BP_CombatParry_ButtonCallout_C:BlueprintSetParryType", 1)
            UE_COPY_PROPERTY_CUSTOM(ParryType, ECombatParryType, 0x0)
            UE_CALL_FUNCTION()
        }
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/CombatParry/UI_BP_CombatParry_ButtonCallout.UI_BP_CombatParry_ButtonCallout_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_UI_BP_CombatParry_ButtonCallout(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/CombatParry/UI_BP_CombatParry_ButtonCallout.UI_BP_CombatParry_ButtonCallout_C:ExecuteUbergraph_UI_BP_CombatParry_ButtonCallout", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
