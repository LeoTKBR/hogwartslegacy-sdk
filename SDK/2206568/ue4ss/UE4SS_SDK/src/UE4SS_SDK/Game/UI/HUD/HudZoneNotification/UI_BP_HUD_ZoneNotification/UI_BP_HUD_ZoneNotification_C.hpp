#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Phoenix/ZoneNotification.hpp>

namespace WSDK
{
    class UBorder;
    class UWidgetAnimation;

    // Super Size: 0x300
    // Size: 0x320 (unaligned: 0x320, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_BP_HUD_ZoneNotification_C : public WSDK::UZoneNotification
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x300
        UWidgetAnimation* hideNotification{}; // 0x308
        UWidgetAnimation* ShowNotification_New{}; // 0x310
        UBorder* textBorder{}; // 0x318

        // Functions.
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/HudZoneNotification/UI_BP_HUD_ZoneNotification.UI_BP_HUD_ZoneNotification_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void DisplayNotificationBP(bool PlaySound)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/HudZoneNotification/UI_BP_HUD_ZoneNotification.UI_BP_HUD_ZoneNotification_C:DisplayNotificationBP", 1)
            UE_COPY_PROPERTY_CUSTOM(PlaySound, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void HideNotificationBP()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/HudZoneNotification/UI_BP_HUD_ZoneNotification.UI_BP_HUD_ZoneNotification_C:HideNotificationBP", 0)
            UE_CALL_FUNCTION()
        }
        void HideAnimationFinished()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/HudZoneNotification/UI_BP_HUD_ZoneNotification.UI_BP_HUD_ZoneNotification_C:HideAnimationFinished", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_UI_BP_HUD_ZoneNotification(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/HudZoneNotification/UI_BP_HUD_ZoneNotification.UI_BP_HUD_ZoneNotification_C:ExecuteUbergraph_UI_BP_HUD_ZoneNotification", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
