#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/SettingsTabWidget.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>

namespace WSDK
{
    // Super Size: 0x3F0
    // Size: 0x420 (unaligned: 0x420, alignment: 0x8)
    class RC_UE4SS_SDK_API UGraphicsSettingsWidget : public WSDK::USettingsTabWidget
    {
    public:
        // Properties.
        FMulticastScriptDelegate OnConfirmDialogRequested{}; // 0x3F0
        FMulticastScriptDelegate OnCalibrationSelected{}; // 0x400
        FMulticastScriptDelegate OnHDRCalibrationSelected{}; // 0x410

        // Functions.
        void SyncDisplaySettings()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.GraphicsSettingsWidget:SyncDisplaySettings", 0)
            UE_CALL_FUNCTION()
        }
        void RevertVideoChanges()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.GraphicsSettingsWidget:RevertVideoChanges", 0)
            UE_CALL_FUNCTION()
        }
        void AcceptVideoChanges()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.GraphicsSettingsWidget:AcceptVideoChanges", 0)
            UE_CALL_FUNCTION()
        }
    };


}
