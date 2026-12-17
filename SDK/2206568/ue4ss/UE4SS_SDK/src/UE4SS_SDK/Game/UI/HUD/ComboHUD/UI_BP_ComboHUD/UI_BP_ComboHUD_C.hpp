#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Phoenix/ComboHUD_Base.hpp>
#include <UE4SS_SDK/Script/SlateCore/Geometry.hpp>
#include <UE4SS_SDK/Script/UMG/ESlateVisibility.hpp>

namespace WSDK
{
    class AActor;
    class UObject;
    class UPhoenixTextBlock;
    class UWidgetAnimation;

    // Super Size: 0x2E8
    // Size: 0x310 (unaligned: 0x30C, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_BP_ComboHUD_C : public WSDK::UComboHUD_Base
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x2E8
        UWidgetAnimation* AddPoints{}; // 0x2F0
        UPhoenixTextBlock* FocusText{}; // 0x2F8
        UPhoenixTextBlock* NewPoints{}; // 0x300
        float ComboTimeLeft{}; // 0x308

        // Functions.
        void OnFocusChanged(AActor* Target, float InFocusChange)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/ComboHUD/UI_BP_ComboHUD.UI_BP_ComboHUD_C:OnFocusChanged", 12)
            UE_COPY_PROPERTY_CUSTOM(Target, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InFocusChange, float, 0x8)
            UE_CALL_FUNCTION()
        }
        void UpdateFocusMultiplier()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/ComboHUD/UI_BP_ComboHUD.UI_BP_ComboHUD_C:UpdateFocusMultiplier", 0)
            UE_CALL_FUNCTION()
        }
        void VisibilityChanged(ESlateVisibility NewVisibility)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/ComboHUD/UI_BP_ComboHUD.UI_BP_ComboHUD_C:VisibilityChanged", 1)
            UE_COPY_PROPERTY_CUSTOM(NewVisibility, ESlateVisibility, 0x0)
            UE_CALL_FUNCTION()
        }
        void UpdateComboCount(UObject* Caller, int32 int)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/ComboHUD/UI_BP_ComboHUD.UI_BP_ComboHUD_C:UpdateComboCount", 12)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(int, int32, 0x8)
            UE_CALL_FUNCTION()
        }
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/ComboHUD/UI_BP_ComboHUD.UI_BP_ComboHUD_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void Tick(FGeometry MyGeometry, float InDeltaTime)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/ComboHUD/UI_BP_ComboHUD.UI_BP_ComboHUD_C:Tick", 60)
            UE_COPY_PROPERTY_CUSTOM(InDeltaTime, float, 0x38)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_UI_BP_ComboHUD(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/ComboHUD/UI_BP_ComboHUD.UI_BP_ComboHUD_C:ExecuteUbergraph_UI_BP_ComboHUD", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
