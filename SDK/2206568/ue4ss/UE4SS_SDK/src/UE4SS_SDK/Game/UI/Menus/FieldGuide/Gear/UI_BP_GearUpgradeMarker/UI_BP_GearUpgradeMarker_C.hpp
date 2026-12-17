#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/UMG/UserWidget.hpp>

namespace WSDK
{
    class UPhoenixImage;

    // Super Size: 0x268
    // Size: 0x270 (unaligned: 0x270, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_BP_GearUpgradeMarker_C : public WSDK::UUserWidget
    {
    public:
        // Properties.
        UPhoenixImage* upgradeFill{}; // 0x268

        // Functions.
        void SetMarker(bool ShowMorker)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Gear/UI_BP_GearUpgradeMarker.UI_BP_GearUpgradeMarker_C:SetMarker", 1)
            UE_COPY_PROPERTY_CUSTOM(ShowMorker, bool, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
