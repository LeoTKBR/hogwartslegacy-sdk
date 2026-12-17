#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/UMG/UserWidget.hpp>

namespace WSDK
{
    class UImage;
    class UPhoenixTextBlock;
    class UWidgetAnimation;

    // Super Size: 0x268
    // Size: 0x290 (unaligned: 0x290, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_BP_DamageIndicator_C : public WSDK::UUserWidget
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x268
        UWidgetAnimation* Damage{}; // 0x270
        UPhoenixTextBlock* Number{}; // 0x278
        UPhoenixTextBlock* Number_Stun{}; // 0x280
        UImage* NumberRays{}; // 0x288

        // Functions.
        void SetAmount(int32 Amount, bool IsVulnerableDamage)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Actor/UI_BP_DamageIndicator.UI_BP_DamageIndicator_C:SetAmount", 5)
            UE_COPY_PROPERTY_CUSTOM(Amount, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(IsVulnerableDamage, bool, 0x4)
            UE_CALL_FUNCTION()
        }
        void WidgetAnimationEvt_Damage_K2Node_WidgetAnimationEvent_0()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Actor/UI_BP_DamageIndicator.UI_BP_DamageIndicator_C:WidgetAnimationEvt_Damage_K2Node_WidgetAnimationEvent_0", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_UI_BP_DamageIndicator(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Actor/UI_BP_DamageIndicator.UI_BP_DamageIndicator_C:ExecuteUbergraph_UI_BP_DamageIndicator", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
