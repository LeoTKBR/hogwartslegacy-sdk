#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/SlateCore/ECheckBoxState.hpp>
#include <UE4SS_SDK/Script/UMG/UserWidget.hpp>

namespace WSDK
{
    class UCheckBox;
    class UObjectStateInfo;
    class UProgressBar;

    // Super Size: 0x268
    // Size: 0x298 (unaligned: 0x298, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_BP_ObjectStateDiagnostics_C : public WSDK::UUserWidget
    {
    public:
        // Properties.
        UProgressBar* Charred_Bar{}; // 0x268
        UCheckBox* Frozen_CheckBox{}; // 0x270
        UProgressBar* Health_Bar{}; // 0x278
        UCheckBox* OnFire_CheckBox{}; // 0x280
        UProgressBar* Wetness_Bar{}; // 0x288
        UObjectStateInfo* ObjectStateInfo{}; // 0x290

        // Functions.
        ECheckBoxState GetOnFireCheckedState()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/UI_BP_ObjectStateDiagnostics.UI_BP_ObjectStateDiagnostics_C:GetOnFireCheckedState", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(ECheckBoxState, 0x0)
        }
        ECheckBoxState GetFrozenCheckedState()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/UI_BP_ObjectStateDiagnostics.UI_BP_ObjectStateDiagnostics_C:GetFrozenCheckedState", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(ECheckBoxState, 0x0)
        }
        float GetCharredPercent()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/UI_BP_ObjectStateDiagnostics.UI_BP_ObjectStateDiagnostics_C:GetCharredPercent", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        float GetHealthPercent()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/UI_BP_ObjectStateDiagnostics.UI_BP_ObjectStateDiagnostics_C:GetHealthPercent", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        float GetWetnessPercent()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/UI_BP_ObjectStateDiagnostics.UI_BP_ObjectStateDiagnostics_C:GetWetnessPercent", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
    };


}
