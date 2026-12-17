#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/TabPageWidget.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x3C8
    // Size: 0x3F0 (unaligned: 0x3F0, alignment: 0x8)
    class RC_UE4SS_SDK_API USettingsTabWidget : public WSDK::UTabPageWidget
    {
    public:
        // Properties.
        bool NeedsExitConfirmed{}; // 0x3C8
        uint8 padding_1[0x7]{}; // 0x3C9
        FString ConfirmExitTitle{}; // 0x3D0
        FString ConfirmExitDesc{}; // 0x3E0

        // Functions.
        void InitForSettingsLocation(bool IsInFieldGuide)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SettingsTabWidget:InitForSettingsLocation", 1)
            UE_COPY_PROPERTY_CUSTOM(IsInFieldGuide, bool, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
