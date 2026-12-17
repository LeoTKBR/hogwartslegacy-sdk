#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/SettingsTabWidget.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>

namespace WSDK
{
    // Super Size: 0x3F0
    // Size: 0x410 (unaligned: 0x410, alignment: 0x8)
    class RC_UE4SS_SDK_API USaveLoadSettingsWidget : public WSDK::USettingsTabWidget
    {
    public:
        // Properties.
        FMulticastScriptDelegate OnLoadButtonClicked{}; // 0x3F0
        FMulticastScriptDelegate OnSaveButtonClicked{}; // 0x400

        // Functions.
        bool RestartFromLastSave()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SaveLoadSettingsWidget:RestartFromLastSave", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        void QuitGame()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SaveLoadSettingsWidget:QuitGame", 0)
            UE_CALL_FUNCTION()
        }
        void ExitToMain()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SaveLoadSettingsWidget:ExitToMain", 0)
            UE_CALL_FUNCTION()
        }
        void ActivateHoverdrone()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SaveLoadSettingsWidget:ActivateHoverdrone", 0)
            UE_CALL_FUNCTION()
        }
    };


}
