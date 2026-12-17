#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Phoenix/HUDElementGroup.hpp>
#include <UE4SS_SDK/Script/SlateCore/Geometry.hpp>

namespace WSDK
{
    class UBorder;
    class UCanvasPanel;
    class UImage;
    class UUI_BP_GoldLeafDivider_C;
    class UWidgetAnimation;

    // Super Size: 0x2E8
    // Size: 0x328 (unaligned: 0x328, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_BP_Wanted_C : public WSDK::UHUDElementGroup
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x2E8
        UWidgetAnimation* HideWanted{}; // 0x2F0
        UWidgetAnimation* ShowWanted{}; // 0x2F8
        UWidgetAnimation* RipplePulse{}; // 0x300
        UImage* ripple{}; // 0x308
        UCanvasPanel* ripplePanel{}; // 0x310
        UUI_BP_GoldLeafDivider_C* UI_BP_GoldLeafDivider{}; // 0x318
        UBorder* wantedBorder{}; // 0x320

        // Functions.
        void StopWanted()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/Wanted/UI_BP_Wanted.UI_BP_Wanted_C:StopWanted", 0)
            UE_CALL_FUNCTION()
        }
        void StartRipple()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/Wanted/UI_BP_Wanted.UI_BP_Wanted_C:StartRipple", 0)
            UE_CALL_FUNCTION()
        }
        void ToggleWantedState(bool isWanted)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/Wanted/UI_BP_Wanted.UI_BP_Wanted_C:ToggleWantedState", 1)
            UE_COPY_PROPERTY_CUSTOM(isWanted, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/Wanted/UI_BP_Wanted.UI_BP_Wanted_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void Tick(FGeometry MyGeometry, float InDeltaTime)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/Wanted/UI_BP_Wanted.UI_BP_Wanted_C:Tick", 60)
            UE_COPY_PROPERTY_CUSTOM(InDeltaTime, float, 0x38)
            UE_CALL_FUNCTION()
        }
        void RippleRotation(float RotationAngle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/Wanted/UI_BP_Wanted.UI_BP_Wanted_C:RippleRotation", 4)
            UE_COPY_PROPERTY_CUSTOM(RotationAngle, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_UI_BP_Wanted(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/Wanted/UI_BP_Wanted.UI_BP_Wanted_C:ExecuteUbergraph_UI_BP_Wanted", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
