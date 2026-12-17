#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Interface.hpp>

namespace WSDK
{
    class UUserWidget;

    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API IUI_BPI_SubtitleHUD_C : public WSDK::UInterface
    {
    public:
        // Properties.

        // Functions.
        void GetSubtitleHUD(UUserWidget*& SubtitleHUD)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Interfaces/UI_BPI_SubtitleHUD.UI_BPI_SubtitleHUD_C:GetSubtitleHUD", 8)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(SubtitleHUD, UUserWidget*, 0x0)
        }
    };


}
