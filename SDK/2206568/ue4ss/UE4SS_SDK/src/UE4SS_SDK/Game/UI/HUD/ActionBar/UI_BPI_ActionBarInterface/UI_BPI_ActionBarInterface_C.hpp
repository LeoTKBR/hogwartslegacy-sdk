#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Interface.hpp>
#include <UE4SS_SDK/Script/UMG/ESlateVisibility.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API IUI_BPI_ActionBarInterface_C : public WSDK::UInterface
    {
    public:
        // Properties.

        // Functions.
        void ShowMiniDiamond(ESlateVisibility Show)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/ActionBar/UI_BPI_ActionBarInterface.UI_BPI_ActionBarInterface_C:ShowMiniDiamond", 1)
            UE_COPY_PROPERTY_CUSTOM(Show, ESlateVisibility, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetWandState()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/ActionBar/UI_BPI_ActionBarInterface.UI_BPI_ActionBarInterface_C:SetWandState", 0)
            UE_CALL_FUNCTION()
        }
    };


}
