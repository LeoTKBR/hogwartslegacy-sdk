#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/EInstallManagerState.hpp>
#include <UE4SS_SDK/Script/UMG/UserWidget.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x268
    // Size: 0x270 (unaligned: 0x270, alignment: 0x8)
    class RC_UE4SS_SDK_API UInstallManagerProgressBar : public WSDK::UUserWidget
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x268

        // Functions.
        void StartPendingLoad()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.InstallManagerProgressBar:StartPendingLoad", 0)
            UE_CALL_FUNCTION()
        }
        float GetInstallPercentage()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.InstallManagerProgressBar:GetInstallPercentage", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        FString GetInstallMessageText()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.InstallManagerProgressBar:GetInstallMessageText", 16)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x0)
        }
        EInstallManagerState GetInstallManagerState()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.InstallManagerProgressBar:GetInstallManagerState", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(EInstallManagerState, 0x0)
        }
    };


}
