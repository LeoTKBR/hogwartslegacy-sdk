#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/PhoenixUserWidget.hpp>

namespace WSDK
{
    // Super Size: 0x328
    // Size: 0x328 (unaligned: 0x328, alignment: 0x8)
    class RC_UE4SS_SDK_API USavedGameButton : public WSDK::UPhoenixUserWidget
    {
    public:
        // Properties.

        // Functions.
        void MoveCursorToButton()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SavedGameButton:MoveCursorToButton", 0)
            UE_CALL_FUNCTION()
        }
    };


}
