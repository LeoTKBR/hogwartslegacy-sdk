#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/PhoenixUserWidget.hpp>

namespace WSDK
{
    // Super Size: 0x328
    // Size: 0x328 (unaligned: 0x328, alignment: 0x8)
    class RC_UE4SS_SDK_API UEULAPageWidget : public WSDK::UPhoenixUserWidget
    {
    public:
        // Properties.

        // Functions.
        void ProceedToNextScreen()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EULAPageWidget:ProceedToNextScreen", 0)
            UE_CALL_FUNCTION()
        }
    };


}
