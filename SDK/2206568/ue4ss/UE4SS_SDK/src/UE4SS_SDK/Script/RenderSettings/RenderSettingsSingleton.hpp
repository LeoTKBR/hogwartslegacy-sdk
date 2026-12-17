#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>
#include <UE4SS_SDK/Script/Engine/PostProcessSettings.hpp>
#include <UE4SS_SDK/Script/ExposureConvert/LastRenderedExposure.hpp>
#include <UE4SS_SDK/Script/ExposureConvert/LastRenderedExposurePair.hpp>
#include <UE4SS_SDK/Script/RenderSettings/BlendDomainState.hpp>
#include <UE4SS_SDK/Script/RenderSettings/DistanceFog.hpp>
#include <UE4SS_SDK/Script/RenderSettings/DistanceFogCompute.hpp>
#include <UE4SS_SDK/Script/RenderSettings/ERenderSettingsIndoorsType.hpp>
#include <UE4SS_SDK/Script/RenderSettings/EmissiveAdaptationStateCompute.hpp>
#include <UE4SS_SDK/Script/RenderSettings/LightAdaptationTracker.hpp>
#include <UE4SS_SDK/Script/RenderSettings/PlayerCentricPostProcessingOverrides.hpp>
#include <UE4SS_SDK/Script/RenderSettings/RenderSettingsEmissiveAdaptation.hpp>
#include <UE4SS_SDK/Script/RenderSettings/RenderSettingsPostProcessingGroup.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class UDirectionalLightComponent;
    class UObject;
    class UPlayerCentricPostProcessingComponent;
    class UPostProcessComponent;

    // Super Size: 0x248
    // Size: 0x1030 (unaligned: 0x1030, alignment: 0x10)
    class RC_UE4SS_SDK_API ARenderSettingsSingleton : public WSDK::AActor
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x248
        FRenderSettingsPostProcessingGroup DefaultPostProcessing{}; // 0x250
        uint8 padding_2[0x4]{}; // 0x2AC
        FLightAdaptationTracker LightAdaptation{}; // 0x2B0
        bool bCreatedInInactiveWorld{}; // 0x348
        uint8 padding_3[0x7]{}; // 0x349
        FPostProcessSettings EnginePostProcessSettings{}; // 0x350
        FDistanceFog DefaultDistanceFog{}; // 0x940
        FDistanceFogCompute DistanceFog{}; // 0xB00
        FRenderSettingsEmissiveAdaptation DefaultEmissiveAdaptation{}; // 0xB10
        FEmissiveAdaptationStateCompute EmissiveAdaptation{}; // 0xBA0
        FPlayerCentricPostProcessingOverrides PlayerCentricViewpointOverrides{}; // 0xC80
        UPlayerCentricPostProcessingComponent* PlayerCentricPostProcessing{}; // 0xC90
        FBlendDomainState ViewpointState{}; // 0xC98
        FBlendDomainState CameraState{}; // 0xD90
        FBlendDomainState PlayerState{}; // 0xE88
        FLastRenderedExposurePair LastFrameExposure{}; // 0xF80
        FLastRenderedExposure LastValidExposure{}; // 0xFE8
        float ViewpointEye0Player1Lerp{}; // 0x1008
        int32 ActiveEditorViewport{}; // 0x100C
        uint32 LastCameraCutFrame{}; // 0x1010
        uint32 LastExposureRenderCutFrame{}; // 0x1014
        bool bInExposureRenderingCut{}; // 0x1018
        bool bIsFixedExposure{}; // 0x1019
        uint8 padding_4[0x6]{}; // 0x101A
        UPostProcessComponent* DebugPostProcessComponent{}; // 0x1020
        uint8 padding_5[0x8]{}; // 0x1028

        // Functions.
        static float RenderSettingsGetOvercast(UObject* WorldContextObject)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/RenderSettings.RenderSettingsSingleton:RenderSettingsGetOvercast", 12)
            UE_SET_STATIC_SELF("/Script/RenderSettings.Default__RenderSettingsSingleton")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x8)
        }
        static float RenderSettingsGetIndoors(UObject* WorldContextObject, ERenderSettingsIndoorsType IndoorsType)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/RenderSettings.RenderSettingsSingleton:RenderSettingsGetIndoors", 16)
            UE_SET_STATIC_SELF("/Script/RenderSettings.Default__RenderSettingsSingleton")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(IndoorsType, ERenderSettingsIndoorsType, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0xC)
        }
        static float RenderSettingsGetDayNight(UObject* WorldContextObject)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/RenderSettings.RenderSettingsSingleton:RenderSettingsGetDayNight", 12)
            UE_SET_STATIC_SELF("/Script/RenderSettings.Default__RenderSettingsSingleton")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x8)
        }
        static void PushPlayerViewpointOverride(UObject* WorldContextObject, UObject* ViewpointOverrideOwner, float PostProcessingViewpointOverride, float LerpAlpha)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/RenderSettings.RenderSettingsSingleton:PushPlayerViewpointOverride", 24)
            UE_SET_STATIC_SELF("/Script/RenderSettings.Default__RenderSettingsSingleton")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ViewpointOverrideOwner, UObject*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(PostProcessingViewpointOverride, float, 0x10)
            UE_COPY_PROPERTY_CUSTOM(LerpAlpha, float, 0x14)
            UE_CALL_STATIC_FUNCTION()
        }
        static void PopPlayerViewpointOverride(UObject* WorldContextObject, UObject* ViewpointOverrideOwner)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/RenderSettings.RenderSettingsSingleton:PopPlayerViewpointOverride", 16)
            UE_SET_STATIC_SELF("/Script/RenderSettings.Default__RenderSettingsSingleton")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ViewpointOverrideOwner, UObject*, 0x8)
            UE_CALL_STATIC_FUNCTION()
        }
        static void IsPlayerIndoors(UObject* WorldContextObject, float& Indoors0To1, bool& bIsIndoors)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/RenderSettings.RenderSettingsSingleton:IsPlayerIndoors", 13)
            UE_SET_STATIC_SELF("/Script/RenderSettings.Default__RenderSettingsSingleton")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Indoors0To1, float, 0x8)
            UE_COPY_OUT_PROPERTY_CUSTOM(bIsIndoors, bool, 0xC)
        }
        static void IsCameraIndoors(UObject* WorldContextObject, float& Indoors0To1, bool& bIsIndoors)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/RenderSettings.RenderSettingsSingleton:IsCameraIndoors", 13)
            UE_SET_STATIC_SELF("/Script/RenderSettings.Default__RenderSettingsSingleton")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Indoors0To1, float, 0x8)
            UE_COPY_OUT_PROPERTY_CUSTOM(bIsIndoors, bool, 0xC)
        }
        static void HasPlayerViewpointOverride(UObject* WorldContextObject, UObject* ViewpointOverrideOwner, bool& bExists)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/RenderSettings.RenderSettingsSingleton:HasPlayerViewpointOverride", 17)
            UE_SET_STATIC_SELF("/Script/RenderSettings.Default__RenderSettingsSingleton")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ViewpointOverrideOwner, UObject*, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bExists, bool, 0x10)
        }
        static void GetViewpointIsInside(UObject* WorldContextObject, float& Indoors, ERenderSettingsIndoorsType IndoorsType)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/RenderSettings.RenderSettingsSingleton:GetViewpointIsInside", 13)
            UE_SET_STATIC_SELF("/Script/RenderSettings.Default__RenderSettingsSingleton")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(IndoorsType, ERenderSettingsIndoorsType, 0xC)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Indoors, float, 0x8)
        }
        static void GetViewpointBlendDomain(UObject* WorldContextObject, FBlendDomainState& BlendDomainState)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/RenderSettings.RenderSettingsSingleton:GetViewpointBlendDomain", 256)
            UE_SET_STATIC_SELF("/Script/RenderSettings.Default__RenderSettingsSingleton")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(BlendDomainState, FBlendDomainState, 0x8)
        }
        static void GetPlayerIsInside(UObject* WorldContextObject, float& Indoors, ERenderSettingsIndoorsType IndoorsType)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/RenderSettings.RenderSettingsSingleton:GetPlayerIsInside", 13)
            UE_SET_STATIC_SELF("/Script/RenderSettings.Default__RenderSettingsSingleton")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(IndoorsType, ERenderSettingsIndoorsType, 0xC)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Indoors, float, 0x8)
        }
        static void GetPlayerBlendDomain(UObject* WorldContextObject, FBlendDomainState& BlendDomainState)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/RenderSettings.RenderSettingsSingleton:GetPlayerBlendDomain", 256)
            UE_SET_STATIC_SELF("/Script/RenderSettings.Default__RenderSettingsSingleton")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(BlendDomainState, FBlendDomainState, 0x8)
        }
        static float GetOvercast(UObject* WorldContextObject)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/RenderSettings.RenderSettingsSingleton:GetOvercast", 12)
            UE_SET_STATIC_SELF("/Script/RenderSettings.Default__RenderSettingsSingleton")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x8)
        }
        static float GetIndoors(UObject* WorldContextObject)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/RenderSettings.RenderSettingsSingleton:GetIndoors", 12)
            UE_SET_STATIC_SELF("/Script/RenderSettings.Default__RenderSettingsSingleton")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x8)
        }
        static float GetFilteredIndoors(UObject* WorldContextObject)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/RenderSettings.RenderSettingsSingleton:GetFilteredIndoors", 12)
            UE_SET_STATIC_SELF("/Script/RenderSettings.Default__RenderSettingsSingleton")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x8)
        }
        static float GetDayNight(UObject* WorldContextObject)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/RenderSettings.RenderSettingsSingleton:GetDayNight", 12)
            UE_SET_STATIC_SELF("/Script/RenderSettings.Default__RenderSettingsSingleton")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x8)
        }
        static void GetCameraIsInside(UObject* WorldContextObject, float& Indoors, ERenderSettingsIndoorsType IndoorsType)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/RenderSettings.RenderSettingsSingleton:GetCameraIsInside", 13)
            UE_SET_STATIC_SELF("/Script/RenderSettings.Default__RenderSettingsSingleton")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(IndoorsType, ERenderSettingsIndoorsType, 0xC)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Indoors, float, 0x8)
        }
        static void GetCameraBlendDomain(UObject* WorldContextObject, FBlendDomainState& BlendDomainState)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/RenderSettings.RenderSettingsSingleton:GetCameraBlendDomain", 256)
            UE_SET_STATIC_SELF("/Script/RenderSettings.Default__RenderSettingsSingleton")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(BlendDomainState, FBlendDomainState, 0x8)
        }
        static void GetBlendDomainValueBool(FBlendDomainState& BlendDomainState, FName BlendDomain, bool& bValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/RenderSettings.RenderSettingsSingleton:GetBlendDomainValueBool", 257)
            UE_SET_STATIC_SELF("/Script/RenderSettings.Default__RenderSettingsSingleton")
            UE_COPY_PROPERTY_CUSTOM(BlendDomain, FName, 0xF8)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(BlendDomainState, FBlendDomainState, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(bValue, bool, 0x100)
        }
        static void GetBlendDomainValue(FBlendDomainState& BlendDomainState, FName BlendDomain, float& Value)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/RenderSettings.RenderSettingsSingleton:GetBlendDomainValue", 260)
            UE_SET_STATIC_SELF("/Script/RenderSettings.Default__RenderSettingsSingleton")
            UE_COPY_PROPERTY_CUSTOM(BlendDomain, FName, 0xF8)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(BlendDomainState, FBlendDomainState, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(Value, float, 0x100)
        }
        static void GetBlendDomainIndoors(FBlendDomainState& BlendDomainState, float& Indoors, ERenderSettingsIndoorsType IndoorsType)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/RenderSettings.RenderSettingsSingleton:GetBlendDomainIndoors", 253)
            UE_SET_STATIC_SELF("/Script/RenderSettings.Default__RenderSettingsSingleton")
            UE_COPY_PROPERTY_CUSTOM(IndoorsType, ERenderSettingsIndoorsType, 0xFC)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(BlendDomainState, FBlendDomainState, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(Indoors, float, 0xF8)
        }
        static UDirectionalLightComponent* GetBestDirectionalLight(UObject* WorldContextObject)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/RenderSettings.RenderSettingsSingleton:GetBestDirectionalLight", 16)
            UE_SET_STATIC_SELF("/Script/RenderSettings.Default__RenderSettingsSingleton")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UDirectionalLightComponent*, 0x8)
        }
        static void CustomBlendDomainSetOverride(UObject* WorldContextObject, FName CustomBlendDomainName, float Value)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/RenderSettings.RenderSettingsSingleton:CustomBlendDomainSetOverride", 20)
            UE_SET_STATIC_SELF("/Script/RenderSettings.Default__RenderSettingsSingleton")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(CustomBlendDomainName, FName, 0x8)
            UE_COPY_PROPERTY_CUSTOM(Value, float, 0x10)
            UE_CALL_STATIC_FUNCTION()
        }
        static void CustomBlendDomainHasOverride(UObject* WorldContextObject, FName CustomBlendDomainName, bool& bExists)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/RenderSettings.RenderSettingsSingleton:CustomBlendDomainHasOverride", 17)
            UE_SET_STATIC_SELF("/Script/RenderSettings.Default__RenderSettingsSingleton")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(CustomBlendDomainName, FName, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bExists, bool, 0x10)
        }
        static void CustomBlendDomainGetOverride(UObject* WorldContextObject, FName CustomBlendDomainName, float& Value, bool& bExists)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/RenderSettings.RenderSettingsSingleton:CustomBlendDomainGetOverride", 21)
            UE_SET_STATIC_SELF("/Script/RenderSettings.Default__RenderSettingsSingleton")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(CustomBlendDomainName, FName, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Value, float, 0x10)
            UE_COPY_OUT_PROPERTY_CUSTOM(bExists, bool, 0x14)
        }
        static void CustomBlendDomainGetBool(UObject* WorldContextObject, FName CustomBlendDomainName, bool& bValue, bool bDefaultValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/RenderSettings.RenderSettingsSingleton:CustomBlendDomainGetBool", 18)
            UE_SET_STATIC_SELF("/Script/RenderSettings.Default__RenderSettingsSingleton")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(CustomBlendDomainName, FName, 0x8)
            UE_COPY_PROPERTY_CUSTOM(bDefaultValue, bool, 0x11)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bValue, bool, 0x10)
        }
        static void CustomBlendDomainGet(UObject* WorldContextObject, FName CustomBlendDomainName, float& Value, bool& bExists)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/RenderSettings.RenderSettingsSingleton:CustomBlendDomainGet", 21)
            UE_SET_STATIC_SELF("/Script/RenderSettings.Default__RenderSettingsSingleton")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(CustomBlendDomainName, FName, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Value, float, 0x10)
            UE_COPY_OUT_PROPERTY_CUSTOM(bExists, bool, 0x14)
        }
        static void CustomBlendDomainExists(UObject* WorldContextObject, FName CustomBlendDomainName, bool& bExists)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/RenderSettings.RenderSettingsSingleton:CustomBlendDomainExists", 17)
            UE_SET_STATIC_SELF("/Script/RenderSettings.Default__RenderSettingsSingleton")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(CustomBlendDomainName, FName, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bExists, bool, 0x10)
        }
        static void CustomBlendDomainClearOverride(UObject* WorldContextObject, FName CustomBlendDomainName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/RenderSettings.RenderSettingsSingleton:CustomBlendDomainClearOverride", 16)
            UE_SET_STATIC_SELF("/Script/RenderSettings.Default__RenderSettingsSingleton")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(CustomBlendDomainName, FName, 0x8)
            UE_CALL_STATIC_FUNCTION()
        }
        static float CurrentPlayerViewpointOverride(UObject* WorldContextObject)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/RenderSettings.RenderSettingsSingleton:CurrentPlayerViewpointOverride", 12)
            UE_SET_STATIC_SELF("/Script/RenderSettings.Default__RenderSettingsSingleton")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x8)
        }
        static void ComputeIsInside(UObject* WorldContextObject, FVector Position, float& Indoors, ERenderSettingsIndoorsType IndoorsType, bool bHighQuality)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/RenderSettings.RenderSettingsSingleton:ComputeIsInside", 26)
            UE_SET_STATIC_SELF("/Script/RenderSettings.Default__RenderSettingsSingleton")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_VECTOR(Position, 0x8)
            UE_COPY_PROPERTY_CUSTOM(IndoorsType, ERenderSettingsIndoorsType, 0x18)
            UE_COPY_PROPERTY_CUSTOM(bHighQuality, bool, 0x19)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Indoors, float, 0x14)
        }
        static void ComputeBlendDomain(UObject* WorldContextObject, FVector Position, FBlendDomainState& BlendDomainState, bool bHighQuality)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/RenderSettings.RenderSettingsSingleton:ComputeBlendDomain", 273)
            UE_SET_STATIC_SELF("/Script/RenderSettings.Default__RenderSettingsSingleton")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_VECTOR(Position, 0x8)
            UE_COPY_PROPERTY_CUSTOM(bHighQuality, bool, 0x110)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(BlendDomainState, FBlendDomainState, 0x18)
        }
    };


}
