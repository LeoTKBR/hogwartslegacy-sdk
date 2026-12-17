#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/TabPageWidget.hpp>

namespace WSDK
{
    // Super Size: 0x3C8
    // Size: 0x3C8 (unaligned: 0x3C8, alignment: 0x8)
    class RC_UE4SS_SDK_API UGameplaySettingsWidget : public WSDK::UTabPageWidget
    {
    public:
        // Properties.

        // Functions.
        void SuppressDifficultySetting()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.GameplaySettingsWidget:SuppressDifficultySetting", 0)
            UE_CALL_FUNCTION()
        }
    };


}
