#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/Phoenix/EFeatureInstallState.hpp>
#include <UE4SS_SDK/Script/Phoenix/EInstallFeatures.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class UInstallManager;

    // Super Size: 0x28
    // Size: 0x48 (unaligned: 0x48, alignment: 0x8)
    class RC_UE4SS_SDK_API UInstallManager : public RC::Unreal::UObject
    {
    public:
        // Properties.
        uint8 padding_1[0x20]{}; // 0x28

        // Functions.
        void UninstallFeature(EInstallFeatures FeatureId)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.InstallManager:UninstallFeature", 1)
            UE_COPY_PROPERTY_CUSTOM(FeatureId, EInstallFeatures, 0x0)
            UE_CALL_FUNCTION()
        }
        bool IsLanguageInstalledOrInstalling(FString& Language)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.InstallManager:IsLanguageInstalledOrInstalling", 17)
            UE_COPY_PROPERTY_CUSTOM(Language, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        bool IsInstallingAnyPack()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.InstallManager:IsInstallingAnyPack", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsInstallingAnyLanguagePack()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.InstallManager:IsInstallingAnyLanguagePack", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        void InstallFeature(EInstallFeatures FeatureId)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.InstallManager:InstallFeature", 1)
            UE_COPY_PROPERTY_CUSTOM(FeatureId, EInstallFeatures, 0x0)
            UE_CALL_FUNCTION()
        }
        EFeatureInstallState GetFeatureInstallState(EInstallFeatures FeatureId)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.InstallManager:GetFeatureInstallState", 2)
            UE_COPY_PROPERTY_CUSTOM(FeatureId, EInstallFeatures, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(EFeatureInstallState, 0x1)
        }
        float GetFeatureInstallPercentage(EInstallFeatures FeatureId)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.InstallManager:GetFeatureInstallPercentage", 8)
            UE_COPY_PROPERTY_CUSTOM(FeatureId, EInstallFeatures, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x4)
        }
        EInstallFeatures GetCurrentlyInstallingFeatureId()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.InstallManager:GetCurrentlyInstallingFeatureId", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(EInstallFeatures, 0x0)
        }
        static UInstallManager* Get()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.InstallManager:Get", 8)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__InstallManager")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UInstallManager*, 0x0)
        }
        FString FindAvailableInstalledLanguage()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.InstallManager:FindAvailableInstalledLanguage", 16)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x0)
        }
    };


}
