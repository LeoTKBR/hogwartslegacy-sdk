#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Phoenix/UserWidget_LockOnReticle.hpp>
#include <UE4SS_SDK/Script/UMG/ESlateVisibility.hpp>

namespace WSDK
{
    class UCanvasPanel;
    class UImage;

    // Super Size: 0x2F0
    // Size: 0x330 (unaligned: 0x330, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_BP_AimLock_Reticule_C : public WSDK::UUserWidget_LockOnReticle
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x2F0
        UImage* AimModeCircle{}; // 0x2F8
        UCanvasPanel* CursorPanel{}; // 0x300
        UImage* MouseCursorRings_1{}; // 0x308
        UImage* RedDot{}; // 0x310
        UImage* sparkles{}; // 0x318
        UImage* TargetCircle{}; // 0x320
        UImage* TargetDot{}; // 0x328

        // Functions.
        void SetAimModeVisibility(ESlateVisibility InVisibility)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/Reticles/UI_BP_AimLock_Reticule.UI_BP_AimLock_Reticule_C:SetAimModeVisibility", 1)
            UE_COPY_PROPERTY_CUSTOM(InVisibility, ESlateVisibility, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetLockOnVisibility(ESlateVisibility InVisibility)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/Reticles/UI_BP_AimLock_Reticule.UI_BP_AimLock_Reticule_C:SetLockOnVisibility", 1)
            UE_COPY_PROPERTY_CUSTOM(InVisibility, ESlateVisibility, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetAimModeCircleScale(float InScale)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/Reticles/UI_BP_AimLock_Reticule.UI_BP_AimLock_Reticule_C:SetAimModeCircleScale", 4)
            UE_COPY_PROPERTY_CUSTOM(InScale, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_UI_BP_AimLock_Reticule(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/Reticles/UI_BP_AimLock_Reticule.UI_BP_AimLock_Reticule_C:ExecuteUbergraph_UI_BP_AimLock_Reticule", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
