#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>
#include <UE4SS_SDK/Script/Engine/EComponentMobility.hpp>
#include <UE4SS_SDK/Script/Engine/EShadowQualityLevels.hpp>
#include <UE4SS_SDK/Script/LightCulling/CharacterLightingFeatures.hpp>
#include <UE4SS_SDK/Script/LightCulling/CharacterLightingFeaturesSettings.hpp>
#include <UE4SS_SDK/Script/LightCulling/CharacterLightingFeaturesSettingsOverride.hpp>
#include <UE4SS_SDK/Script/LightCulling/ELightCullingLightStatus.hpp>
#include <UE4SS_SDK/Script/LightCulling/LightCulling.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FWeakObjectPtr.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class AActor;
    class ACharacter;
    class ULightComponent;
    class ULightCullingSettings;
    class ULightMobilityManager;
    class ULocalLightComponent;
    class UObject;

    // Super Size: 0x248
    // Size: 0x3E8 (unaligned: 0x3E8, alignment: 0x8)
    class RC_UE4SS_SDK_API ALightCullingSingleton : public WSDK::AActor
    {
    public:
        // Properties.
        ULightCullingSettings* BaseSettings{}; // 0x248
        TArray<TWeakObjectPtr<UObject>> ExternalDisable{}; // 0x250
        bool bExternalConsoleDisable{}; // 0x260
        uint8 padding_1[0x3]{}; // 0x261
        FCharacterLightingFeaturesSettingsOverride CharacterLightingFeaturesOverride{}; // 0x264
        ULightCullingSettings* OverrideSettings{}; // 0x2B0
        bool bEnabled{}; // 0x2B8
        uint8 padding_2[0x7]{}; // 0x2B9
        FLightCulling LightCulling{}; // 0x2C0
        FCharacterLightingFeatures CharacterLightingFeatures{}; // 0x320
        ULightMobilityManager* MobilityManager{}; // 0x3D8
        bool bFirstUpdate{}; // 0x3E0
        uint8 padding_3[0x7]{}; // 0x3E1

        // Functions.
        static void SetVolumetricScatteringIntensity(ULightComponent* light, float VolumetricScatteringIntensity)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/LightCulling.LightCullingSingleton:SetVolumetricScatteringIntensity", 12)
            UE_SET_STATIC_SELF("/Script/LightCulling.Default__LightCullingSingleton")
            UE_COPY_PROPERTY_CUSTOM(light, ULightComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(VolumetricScatteringIntensity, float, 0x8)
            UE_CALL_STATIC_FUNCTION()
        }
        static void SetOverrideCharacterLightingFeaturesLerp(UObject* WorldContextObject, UObject* OverrideOwner, float Lerp)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/LightCulling.LightCullingSingleton:SetOverrideCharacterLightingFeaturesLerp", 20)
            UE_SET_STATIC_SELF("/Script/LightCulling.Default__LightCullingSingleton")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(OverrideOwner, UObject*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(Lerp, float, 0x10)
            UE_CALL_STATIC_FUNCTION()
        }
        static void SetMobility(ULightComponent* light, TEnumAsByte<EComponentMobility::Type> Mobility)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/LightCulling.LightCullingSingleton:SetMobility", 9)
            UE_SET_STATIC_SELF("/Script/LightCulling.Default__LightCullingSingleton")
            UE_COPY_PROPERTY_CUSTOM(light, ULightComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Mobility, TEnumAsByte<EComponentMobility::Type>, 0x8)
            UE_CALL_STATIC_FUNCTION()
        }
        static void SetMaxDrawDistance(ULightComponent* light, float MaxDrawDistance)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/LightCulling.LightCullingSingleton:SetMaxDrawDistance", 12)
            UE_SET_STATIC_SELF("/Script/LightCulling.Default__LightCullingSingleton")
            UE_COPY_PROPERTY_CUSTOM(light, ULightComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(MaxDrawDistance, float, 0x8)
            UE_CALL_STATIC_FUNCTION()
        }
        static void SetMaxDistanceFadeRange(ULightComponent* light, float MaxDistanceFadeRange)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/LightCulling.LightCullingSingleton:SetMaxDistanceFadeRange", 12)
            UE_SET_STATIC_SELF("/Script/LightCulling.Default__LightCullingSingleton")
            UE_COPY_PROPERTY_CUSTOM(light, ULightComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(MaxDistanceFadeRange, float, 0x8)
            UE_CALL_STATIC_FUNCTION()
        }
        static void SetLightShadowSlopeBias(ULocalLightComponent* light, float ShadowSlopeBias)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/LightCulling.LightCullingSingleton:SetLightShadowSlopeBias", 12)
            UE_SET_STATIC_SELF("/Script/LightCulling.Default__LightCullingSingleton")
            UE_COPY_PROPERTY_CUSTOM(light, ULocalLightComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ShadowSlopeBias, float, 0x8)
            UE_CALL_STATIC_FUNCTION()
        }
        static void SetLightShadowSharpen(ULocalLightComponent* light, float ShadowSharpen)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/LightCulling.LightCullingSingleton:SetLightShadowSharpen", 12)
            UE_SET_STATIC_SELF("/Script/LightCulling.Default__LightCullingSingleton")
            UE_COPY_PROPERTY_CUSTOM(light, ULocalLightComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ShadowSharpen, float, 0x8)
            UE_CALL_STATIC_FUNCTION()
        }
        static void SetLightShadowResolutionScale(ULocalLightComponent* light, float ShadowResolutionScale)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/LightCulling.LightCullingSingleton:SetLightShadowResolutionScale", 12)
            UE_SET_STATIC_SELF("/Script/LightCulling.Default__LightCullingSingleton")
            UE_COPY_PROPERTY_CUSTOM(light, ULocalLightComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ShadowResolutionScale, float, 0x8)
            UE_CALL_STATIC_FUNCTION()
        }
        static void SetLightShadowBias(ULocalLightComponent* light, float ShadowBias)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/LightCulling.LightCullingSingleton:SetLightShadowBias", 12)
            UE_SET_STATIC_SELF("/Script/LightCulling.Default__LightCullingSingleton")
            UE_COPY_PROPERTY_CUSTOM(light, ULocalLightComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ShadowBias, float, 0x8)
            UE_CALL_STATIC_FUNCTION()
        }
        static void SetContactShadowLength(ULightComponent* light, float ContactShadowLength)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/LightCulling.LightCullingSingleton:SetContactShadowLength", 12)
            UE_SET_STATIC_SELF("/Script/LightCulling.Default__LightCullingSingleton")
            UE_COPY_PROPERTY_CUSTOM(light, ULightComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ContactShadowLength, float, 0x8)
            UE_CALL_STATIC_FUNCTION()
        }
        static void SetCastVolumetricShadow(ULightComponent* light, bool bCastVolumetricShadow)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/LightCulling.LightCullingSingleton:SetCastVolumetricShadow", 9)
            UE_SET_STATIC_SELF("/Script/LightCulling.Default__LightCullingSingleton")
            UE_COPY_PROPERTY_CUSTOM(light, ULightComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bCastVolumetricShadow, bool, 0x8)
            UE_CALL_STATIC_FUNCTION()
        }
        static void SetCastShadowsThreshold(ULightComponent* light, EShadowQualityLevels ShadowQualityLevel)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/LightCulling.LightCullingSingleton:SetCastShadowsThreshold", 9)
            UE_SET_STATIC_SELF("/Script/LightCulling.Default__LightCullingSingleton")
            UE_COPY_PROPERTY_CUSTOM(light, ULightComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ShadowQualityLevel, EShadowQualityLevels, 0x8)
            UE_CALL_STATIC_FUNCTION()
        }
        static void SetCastDynamicShadows(ULightComponent* light, bool bCastShadows)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/LightCulling.LightCullingSingleton:SetCastDynamicShadows", 9)
            UE_SET_STATIC_SELF("/Script/LightCulling.Default__LightCullingSingleton")
            UE_COPY_PROPERTY_CUSTOM(light, ULightComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bCastShadows, bool, 0x8)
            UE_CALL_STATIC_FUNCTION()
        }
        static void PushSettings(UObject* WorldContextObject, ULightCullingSettings* Settings)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/LightCulling.LightCullingSingleton:PushSettings", 16)
            UE_SET_STATIC_SELF("/Script/LightCulling.Default__LightCullingSingleton")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Settings, ULightCullingSettings*, 0x8)
            UE_CALL_STATIC_FUNCTION()
        }
        static void PopSettings(UObject* WorldContextObject, ULightCullingSettings* Settings)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/LightCulling.LightCullingSingleton:PopSettings", 16)
            UE_SET_STATIC_SELF("/Script/LightCulling.Default__LightCullingSingleton")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Settings, ULightCullingSettings*, 0x8)
            UE_CALL_STATIC_FUNCTION()
        }
        static void OverrideCharacterLightingFeatures(UObject* WorldContextObject, UObject* OverrideOwner, FCharacterLightingFeaturesSettings TargetSettings, float Lerp)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/LightCulling.LightCullingSingleton:OverrideCharacterLightingFeatures", 84)
            UE_SET_STATIC_SELF("/Script/LightCulling.Default__LightCullingSingleton")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(OverrideOwner, UObject*, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, TargetSettings.CharacterProjectedShadowsEndMeters, 0x10, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, TargetSettings.MaxCharacterProjectedShadows, 0x10, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, TargetSettings.CapsuleShadowsEndMeters, 0x10, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, TargetSettings.MaxCharacterCapsuleShadows, 0x10, 0xC)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, TargetSettings.CharacterContactShadowsStartMeters, 0x10, 0x10)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, TargetSettings.CharacterContactShadowsEndMeters, 0x10, 0x14)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, TargetSettings.MaxCharacterContactShadows, 0x10, 0x18)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, TargetSettings.BlobShadowsEndMeters, 0x10, 0x1C)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, TargetSettings.MaxCharacterBlobShadows, 0x10, 0x20)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, TargetSettings.CharacterIndirectCapsuleShadowsEndMeters, 0x10, 0x24)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, TargetSettings.CapsuleIndirectShadowMinVisibility, 0x10, 0x28)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, TargetSettings.MaxCharacterIndirectCapsuleShadows, 0x10, 0x2C)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, TargetSettings.CharacterLightChannelEndMeters, 0x10, 0x30)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, TargetSettings.MaxCharactersInLightChannel, 0x10, 0x34)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FLightCullingCameraSetup, TargetSettings.CameraSetup, 0x10, 0x38)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(uint8, TargetSettings.bLimitCharacterProjectedShadows, 0x10, 0x3C)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(uint8, TargetSettings.bLimitCharacterCapsuleShadows, 0x10, 0x3C)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(uint8, TargetSettings.bLimitCharactersInLightChannel, 0x10, 0x3C)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(uint8, TargetSettings.bEnableCharacterIndirectCapsuleShadows, 0x10, 0x3C)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(uint8, TargetSettings.bLimitCharacterIndirectCapsuleShadows, 0x10, 0x3C)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(uint8, TargetSettings.bLimitCharacterContactShadows, 0x10, 0x3C)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(uint8, TargetSettings.bUseCharacterContactShadowsStart, 0x10, 0x3C)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(uint8, TargetSettings.bUseCharacterContactShadowsEnd, 0x10, 0x3C)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(uint8, TargetSettings.bDisablePlayerContactShadows, 0x10, 0x3D)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(uint8, TargetSettings.bEnableCharacterBlobShadows, 0x10, 0x3D)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(uint8, TargetSettings.bLimitCharacterBlobShadows, 0x10, 0x3D)
            UE_COPY_PROPERTY_CUSTOM(Lerp, float, 0x50)
            UE_CALL_STATIC_FUNCTION()
        }
        static bool LightCullingUnmanageLightsMobility(AActor* Actor, bool bRestoreMobility)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/LightCulling.LightCullingSingleton:LightCullingUnmanageLightsMobility", 10)
            UE_SET_STATIC_SELF("/Script/LightCulling.Default__LightCullingSingleton")
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bRestoreMobility, bool, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x9)
        }
        static bool LightCullingUnmanageLightMobility(ULocalLightComponent* light, bool bRestoreMobility)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/LightCulling.LightCullingSingleton:LightCullingUnmanageLightMobility", 10)
            UE_SET_STATIC_SELF("/Script/LightCulling.Default__LightCullingSingleton")
            UE_COPY_PROPERTY_CUSTOM(light, ULocalLightComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bRestoreMobility, bool, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x9)
        }
        static void LightCullingRemoveIgnoreCharacter(ACharacter* Character, bool& bRemoved)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/LightCulling.LightCullingSingleton:LightCullingRemoveIgnoreCharacter", 9)
            UE_SET_STATIC_SELF("/Script/LightCulling.Default__LightCullingSingleton")
            UE_COPY_PROPERTY_CUSTOM(Character, ACharacter*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bRemoved, bool, 0x8)
        }
        static bool LightCullingManageLightsMobility(AActor* Actor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/LightCulling.LightCullingSingleton:LightCullingManageLightsMobility", 9)
            UE_SET_STATIC_SELF("/Script/LightCulling.Default__LightCullingSingleton")
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        static bool LightCullingManageLightMobility(ULocalLightComponent* light)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/LightCulling.LightCullingSingleton:LightCullingManageLightMobility", 9)
            UE_SET_STATIC_SELF("/Script/LightCulling.Default__LightCullingSingleton")
            UE_COPY_PROPERTY_CUSTOM(light, ULocalLightComponent*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        static bool LightCullingIsManagingLightMobility(ULocalLightComponent* light)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/LightCulling.LightCullingSingleton:LightCullingIsManagingLightMobility", 9)
            UE_SET_STATIC_SELF("/Script/LightCulling.Default__LightCullingSingleton")
            UE_COPY_PROPERTY_CUSTOM(light, ULocalLightComponent*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        static void LightCullingIsIgnoredLight(ULightComponent* light, bool& bIsIgnoredLight)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/LightCulling.LightCullingSingleton:LightCullingIsIgnoredLight", 9)
            UE_SET_STATIC_SELF("/Script/LightCulling.Default__LightCullingSingleton")
            UE_COPY_PROPERTY_CUSTOM(light, ULightComponent*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bIsIgnoredLight, bool, 0x8)
        }
        static void LightCullingIsIgnoreCharacter(ACharacter* Character, bool& bIsIgnoredCharacter)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/LightCulling.LightCullingSingleton:LightCullingIsIgnoreCharacter", 9)
            UE_SET_STATIC_SELF("/Script/LightCulling.Default__LightCullingSingleton")
            UE_COPY_PROPERTY_CUSTOM(Character, ACharacter*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bIsIgnoredCharacter, bool, 0x8)
        }
        static void LightCullingIgnoreLights(TArray<ULightComponent*> Lights, bool bIgnoreLight)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/LightCulling.LightCullingSingleton:LightCullingIgnoreLights", 17)
            UE_SET_STATIC_SELF("/Script/LightCulling.Default__LightCullingSingleton")
            UE_COPY_PROPERTY_CUSTOM(Lights, TArray<ULightComponent*>, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bIgnoreLight, bool, 0x10)
            UE_CALL_STATIC_FUNCTION()
        }
        static void LightCullingIgnoreLight(ULightComponent* light, bool bIgnoreLight)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/LightCulling.LightCullingSingleton:LightCullingIgnoreLight", 9)
            UE_SET_STATIC_SELF("/Script/LightCulling.Default__LightCullingSingleton")
            UE_COPY_PROPERTY_CUSTOM(light, ULightComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bIgnoreLight, bool, 0x8)
            UE_CALL_STATIC_FUNCTION()
        }
        static void LightCullingAddIgnoreCharacter(ACharacter* Character, bool& bAdded)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/LightCulling.LightCullingSingleton:LightCullingAddIgnoreCharacter", 9)
            UE_SET_STATIC_SELF("/Script/LightCulling.Default__LightCullingSingleton")
            UE_COPY_PROPERTY_CUSTOM(Character, ACharacter*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bAdded, bool, 0x8)
        }
        static void GetLightStatus(ULightComponent* light, ELightCullingLightStatus& status)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/LightCulling.LightCullingSingleton:GetLightStatus", 9)
            UE_SET_STATIC_SELF("/Script/LightCulling.Default__LightCullingSingleton")
            UE_COPY_PROPERTY_CUSTOM(light, ULightComponent*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(status, ELightCullingLightStatus, 0x8)
        }
        static void GetEnabled(UObject* WorldContextObject, bool& Enabled)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/LightCulling.LightCullingSingleton:GetEnabled", 9)
            UE_SET_STATIC_SELF("/Script/LightCulling.Default__LightCullingSingleton")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Enabled, bool, 0x8)
        }
        static void GetCurrentSettings(UObject* WorldContextObject, ULightCullingSettings*& Settings)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/LightCulling.LightCullingSingleton:GetCurrentSettings", 16)
            UE_SET_STATIC_SELF("/Script/LightCulling.Default__LightCullingSingleton")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Settings, ULightCullingSettings*, 0x8)
        }
        static void GetCastShadowsThreshold(ULightComponent* light, EShadowQualityLevels& ShadowQualityLevel)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/LightCulling.LightCullingSingleton:GetCastShadowsThreshold", 9)
            UE_SET_STATIC_SELF("/Script/LightCulling.Default__LightCullingSingleton")
            UE_COPY_PROPERTY_CUSTOM(light, ULightComponent*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ShadowQualityLevel, EShadowQualityLevels, 0x8)
        }
        static void GetBaseCharacterLightingFeatures(UObject* WorldContextObject, FCharacterLightingFeaturesSettings& CharacterLightingFeaturesSettings)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/LightCulling.LightCullingSingleton:GetBaseCharacterLightingFeatures", 72)
            UE_SET_STATIC_SELF("/Script/LightCulling.Default__LightCullingSingleton")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(CharacterLightingFeaturesSettings, FCharacterLightingFeaturesSettings, 0x8)
        }
        static void Flush(ULightComponent* light)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/LightCulling.LightCullingSingleton:Flush", 8)
            UE_SET_STATIC_SELF("/Script/LightCulling.Default__LightCullingSingleton")
            UE_COPY_PROPERTY_CUSTOM(light, ULightComponent*, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        static void DisableStart(UObject* WorldContextObject)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/LightCulling.LightCullingSingleton:DisableStart", 8)
            UE_SET_STATIC_SELF("/Script/LightCulling.Default__LightCullingSingleton")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        static void DisableEnd(UObject* WorldContextObject)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/LightCulling.LightCullingSingleton:DisableEnd", 8)
            UE_SET_STATIC_SELF("/Script/LightCulling.Default__LightCullingSingleton")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        static void ClearOverrideCharacterLightingFeatures(UObject* WorldContextObject, UObject* OverrideOwner)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/LightCulling.LightCullingSingleton:ClearOverrideCharacterLightingFeatures", 16)
            UE_SET_STATIC_SELF("/Script/LightCulling.Default__LightCullingSingleton")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(OverrideOwner, UObject*, 0x8)
            UE_CALL_STATIC_FUNCTION()
        }
    };


}
