#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Phoenix/HUDElementGroup.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class UCanvasPanel;
    class UImage;
    class UObject;
    class UPhoenixImage;
    class UPhoenixRichTextBlock;
    class UWidgetAnimation;

    // Super Size: 0x2E8
    // Size: 0x350 (unaligned: 0x34B, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_BP_CombatBreakout_C : public WSDK::UHUDElementGroup
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x2E8
        UWidgetAnimation* BreakoutNotify{}; // 0x2F0
        UWidgetAnimation* BreakoutRingSuccess{}; // 0x2F8
        UWidgetAnimation* BreakoutRingFail{}; // 0x300
        UWidgetAnimation* SwapBreakoutButton{}; // 0x308
        UPhoenixRichTextBlock* BreakoutButton{}; // 0x310
        UImage* BreakoutButtonFrame{}; // 0x318
        UImage* BreakoutColorMask{}; // 0x320
        UImage* BreakoutGlow{}; // 0x328
        UCanvasPanel* BreakoutGroup{}; // 0x330
        UImage* BreakoutRing{}; // 0x338
        UPhoenixImage* ButtonFlame{}; // 0x340
        bool RandomBreakout{}; // 0x348
        bool BreakoutComplete{}; // 0x349
        bool BreakoutInputPressed{}; // 0x34A

        // Functions.
        void BreakoutTimeout(UObject* Caller)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/CombatParry/UI_BP_CombatBreakout.UI_BP_CombatBreakout_C:BreakoutTimeout", 8)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void BreakoutIconRamdomizer(FString& Button, bool IsRandom)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/CombatParry/UI_BP_CombatBreakout.UI_BP_CombatBreakout_C:BreakoutIconRamdomizer", 17)
            UE_COPY_PROPERTY_CUSTOM(Button, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(IsRandom, bool, 0x10)
            UE_CALL_FUNCTION()
        }
        void BreakoutStateChange(bool changed, FString& ButtonStr)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/CombatParry/UI_BP_CombatBreakout.UI_BP_CombatBreakout_C:Breakout State Change", 24)
            UE_COPY_PROPERTY_CUSTOM(changed, bool, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ButtonStr, FString, 0x8)
            UE_CALL_FUNCTION()
        }
        void Breakout_Success(UObject* Caller)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/CombatParry/UI_BP_CombatBreakout.UI_BP_CombatBreakout_C:Breakout_Success", 8)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void Breakout_Failure(UObject* Caller)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/CombatParry/UI_BP_CombatBreakout.UI_BP_CombatBreakout_C:Breakout_Failure", 8)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/CombatParry/UI_BP_CombatBreakout.UI_BP_CombatBreakout_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void AnimationComplete()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/CombatParry/UI_BP_CombatBreakout.UI_BP_CombatBreakout_C:AnimationComplete", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_UI_BP_CombatBreakout(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/CombatParry/UI_BP_CombatBreakout.UI_BP_CombatBreakout_C:ExecuteUbergraph_UI_BP_CombatBreakout", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
