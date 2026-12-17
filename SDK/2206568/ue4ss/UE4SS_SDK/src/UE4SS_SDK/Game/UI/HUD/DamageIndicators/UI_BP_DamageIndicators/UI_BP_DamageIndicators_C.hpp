#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector2D.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Phoenix/DamageIndicatorsBase.hpp>

namespace WSDK
{
    class UCanvasPanel;

    // Super Size: 0x2E8
    // Size: 0x2F8 (unaligned: 0x2F8, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_BP_DamageIndicators_C : public WSDK::UDamageIndicatorsBase
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x2E8
        UCanvasPanel* Root{}; // 0x2F0

        // Functions.
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/DamageIndicators/UI_BP_DamageIndicators.UI_BP_DamageIndicators_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void OnNPC_Damaged(FVector2D& ScreenPos, float Damage, bool IsVulnerableDamage)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/DamageIndicators/UI_BP_DamageIndicators.UI_BP_DamageIndicators_C:OnNPC_Damaged", 13)
            UE_COPY_PROPERTY_CUSTOM(Damage, float, 0x8)
            UE_COPY_PROPERTY_CUSTOM(IsVulnerableDamage, bool, 0xC)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ScreenPos, FVector2D, 0x0)
        }
        void ExecuteUbergraph_UI_BP_DamageIndicators(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/DamageIndicators/UI_BP_DamageIndicators.UI_BP_DamageIndicators_C:ExecuteUbergraph_UI_BP_DamageIndicators", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
