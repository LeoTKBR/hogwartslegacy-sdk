#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/BlueprintFunctionLibrary.hpp>
#include <UE4SS_SDK/Script/XeLLBlueprint/EXeLLMode.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API UXeLLBlueprintLibrary : public WSDK::UBlueprintFunctionLibrary
    {
    public:
        // Properties.

        // Functions.
        static void SetXeLLMode(EXeLLMode Mode)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/XeLLBlueprint.XeLLBlueprintLibrary:SetXeLLMode", 1)
            UE_SET_STATIC_SELF("/Script/XeLLBlueprint.Default__XeLLBlueprintLibrary")
            UE_COPY_PROPERTY_CUSTOM(Mode, EXeLLMode, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        static void SetFlashIndicatorEnabled(bool bEnabled)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/XeLLBlueprint.XeLLBlueprintLibrary:SetFlashIndicatorEnabled", 1)
            UE_SET_STATIC_SELF("/Script/XeLLBlueprint.Default__XeLLBlueprintLibrary")
            UE_COPY_PROPERTY_CUSTOM(bEnabled, bool, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        static bool IsXeLLSupported()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/XeLLBlueprint.XeLLBlueprintLibrary:IsXeLLSupported", 1)
            UE_SET_STATIC_SELF("/Script/XeLLBlueprint.Default__XeLLBlueprintLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        static bool IsXeLLAvailable()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/XeLLBlueprint.XeLLBlueprintLibrary:IsXeLLAvailable", 1)
            UE_SET_STATIC_SELF("/Script/XeLLBlueprint.Default__XeLLBlueprintLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        static EXeLLMode GetXeLLMode()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/XeLLBlueprint.XeLLBlueprintLibrary:GetXeLLMode", 1)
            UE_SET_STATIC_SELF("/Script/XeLLBlueprint.Default__XeLLBlueprintLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(EXeLLMode, 0x0)
        }
        static TArray<EXeLLMode> GetSupportedXeLLModes()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/XeLLBlueprint.XeLLBlueprintLibrary:GetSupportedXeLLModes", 16)
            UE_SET_STATIC_SELF("/Script/XeLLBlueprint.Default__XeLLBlueprintLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<EXeLLMode>, 0x0)
        }
        static float GetSimulationLatencyInMs()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/XeLLBlueprint.XeLLBlueprintLibrary:GetSimulationLatencyInMs", 4)
            UE_SET_STATIC_SELF("/Script/XeLLBlueprint.Default__XeLLBlueprintLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        static float GetRenderSubmitLatencyInMs()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/XeLLBlueprint.XeLLBlueprintLibrary:GetRenderSubmitLatencyInMs", 4)
            UE_SET_STATIC_SELF("/Script/XeLLBlueprint.Default__XeLLBlueprintLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        static float GetRenderLatencyInMs()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/XeLLBlueprint.XeLLBlueprintLibrary:GetRenderLatencyInMs", 4)
            UE_SET_STATIC_SELF("/Script/XeLLBlueprint.Default__XeLLBlueprintLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        static float GetPresentLatencyInMs()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/XeLLBlueprint.XeLLBlueprintLibrary:GetPresentLatencyInMs", 4)
            UE_SET_STATIC_SELF("/Script/XeLLBlueprint.Default__XeLLBlueprintLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        static bool GetLatencyMarkEnabled()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/XeLLBlueprint.XeLLBlueprintLibrary:GetLatencyMarkEnabled", 1)
            UE_SET_STATIC_SELF("/Script/XeLLBlueprint.Default__XeLLBlueprintLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        static float GetInputLatencyInMs()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/XeLLBlueprint.XeLLBlueprintLibrary:GetInputLatencyInMs", 4)
            UE_SET_STATIC_SELF("/Script/XeLLBlueprint.Default__XeLLBlueprintLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        static float GetGameToRenderLatencyInMs()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/XeLLBlueprint.XeLLBlueprintLibrary:GetGameToRenderLatencyInMs", 4)
            UE_SET_STATIC_SELF("/Script/XeLLBlueprint.Default__XeLLBlueprintLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        static float GetGameLatencyInMs()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/XeLLBlueprint.XeLLBlueprintLibrary:GetGameLatencyInMs", 4)
            UE_SET_STATIC_SELF("/Script/XeLLBlueprint.Default__XeLLBlueprintLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        static bool GetFlashIndicatorEnabled()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/XeLLBlueprint.XeLLBlueprintLibrary:GetFlashIndicatorEnabled", 1)
            UE_SET_STATIC_SELF("/Script/XeLLBlueprint.Default__XeLLBlueprintLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
    };


}
