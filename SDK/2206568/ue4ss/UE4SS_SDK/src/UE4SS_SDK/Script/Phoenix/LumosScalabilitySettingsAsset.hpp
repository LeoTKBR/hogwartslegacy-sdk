#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/DataAsset.hpp>
#include <UE4SS_SDK/Script/Phoenix/EPhoenixScalabilityPlatform.hpp>
#include <UE4SS_SDK/Script/Phoenix/LumosScalabilitySettings.hpp>
#include <UE4SS_SDK/Script/Phoenix/LumosScalabilitySettingsQuality.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class AActor;
    class ULightComponent;
    class ULumosScalabilityModifyBase;
    class ULumosScalabilityOverrideBase;
    class ULumosScalabilitySettingsAsset;
    class UPostProcessComponent;

    // Super Size: 0x30
    // Size: 0x190 (unaligned: 0x190, alignment: 0x8)
    class RC_UE4SS_SDK_API ULumosScalabilitySettingsAsset : public WSDK::UDataAsset
    {
    public:
        // Properties.
        FLumosScalabilitySettingsQuality PlayerLevels{}; // 0x30
        FLumosScalabilitySettingsQuality NPCLevels{}; // 0x58
        TMap<FName, FLumosScalabilitySettingsQuality> CustomLevels{}; // 0x80
        TMap<EPhoenixScalabilityPlatform, FLumosScalabilitySettingsQuality> PerPlatformPlayerLevels{}; // 0xD0
        TMap<EPhoenixScalabilityPlatform, FLumosScalabilitySettingsQuality> PerPlatformNPCLevels{}; // 0x120
        TArray<ULumosScalabilityOverrideBase*> SettingsOverrides{}; // 0x170
        TArray<ULumosScalabilityModifyBase*> Modifiers{}; // 0x180

        // Functions.
        static void LumosScalabilitySetupPostProcessingComponent(FLumosScalabilitySettings& ScalabilitySettings, UPostProcessComponent* PostProcessComponent, bool& bEnablePostProcessing, bool bMerge)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.LumosScalabilitySettingsAsset:LumosScalabilitySetupPostProcessingComponent", 82)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__LumosScalabilitySettingsAsset")
            UE_COPY_PROPERTY_CUSTOM(PostProcessComponent, UPostProcessComponent*, 0x48)
            UE_COPY_PROPERTY_CUSTOM(bMerge, bool, 0x51)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ScalabilitySettings, FLumosScalabilitySettings, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(bEnablePostProcessing, bool, 0x50)
        }
        // Function 'LumosScalabilitySetupPostProcessing' omitted: a parameter or return type is not representable in this SDK.
        static void LumosScalabilitySetupLight(FLumosScalabilitySettings& ScalabilitySettings, ULightComponent* LumosLight)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.LumosScalabilitySettingsAsset:LumosScalabilitySetupLight", 80)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__LumosScalabilitySettingsAsset")
            UE_COPY_PROPERTY_CUSTOM(LumosLight, ULightComponent*, 0x48)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ScalabilitySettings, FLumosScalabilitySettings, 0x0)
        }
        static void LumosScalabilityLightMinDistance(FLumosScalabilitySettings& ScalabilitySettings, float InLightMinDistance, float& OutLightMinDistance)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.LumosScalabilitySettingsAsset:LumosScalabilityLightMinDistance", 80)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__LumosScalabilitySettingsAsset")
            UE_COPY_PROPERTY_CUSTOM(InLightMinDistance, float, 0x48)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ScalabilitySettings, FLumosScalabilitySettings, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutLightMinDistance, float, 0x4C)
        }
        static void LumosScalabilityGetSettings(ULumosScalabilitySettingsAsset* ScalabilitySettingsAsset, AActor* Caster, bool bIsPlayer, FLumosScalabilitySettings& ScalabilitySettings, bool& bFound)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.LumosScalabilitySettingsAsset:LumosScalabilityGetSettings", 97)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__LumosScalabilitySettingsAsset")
            UE_COPY_PROPERTY_CUSTOM(ScalabilitySettingsAsset, ULumosScalabilitySettingsAsset*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Caster, AActor*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(bIsPlayer, bool, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ScalabilitySettings, FLumosScalabilitySettings, 0x18)
            UE_COPY_OUT_PROPERTY_CUSTOM(bFound, bool, 0x60)
        }
        static void GetLumosScalabilityChangedMessage(FName& HermesMessage)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.LumosScalabilitySettingsAsset:GetLumosScalabilityChangedMessage", 8)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__LumosScalabilitySettingsAsset")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(HermesMessage, FName, 0x0)
        }
        void Get(AActor* Caster, bool bIsPlayer, FLumosScalabilitySettings& ScalabilitySettings)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.LumosScalabilitySettingsAsset:Get", 88)
            UE_COPY_PROPERTY_CUSTOM(Caster, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bIsPlayer, bool, 0x8)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ScalabilitySettings, FLumosScalabilitySettings, 0x10)
        }
    };


}
