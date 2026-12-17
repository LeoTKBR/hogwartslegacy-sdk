#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/BlueprintFunctionLibrary.hpp>
#include <UE4SS_SDK/Script/StreamlineBlueprint/EStreamlineFeatureSupport.hpp>
#include <UE4SS_SDK/Script/StreamlineReflexBlueprint/EStreamlineReflexMode.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API UStreamlineLibraryReflex : public WSDK::UBlueprintFunctionLibrary
    {
    public:
        // Properties.

        // Functions.
        static void SetReflexMode(EStreamlineReflexMode Mode)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/StreamlineReflexBlueprint.StreamlineLibraryReflex:SetReflexMode", 1)
            UE_SET_STATIC_SELF("/Script/StreamlineReflexBlueprint.Default__StreamlineLibraryReflex")
            UE_COPY_PROPERTY_CUSTOM(Mode, EStreamlineReflexMode, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        static EStreamlineFeatureSupport QueryReflexSupport()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/StreamlineReflexBlueprint.StreamlineLibraryReflex:QueryReflexSupport", 1)
            UE_SET_STATIC_SELF("/Script/StreamlineReflexBlueprint.Default__StreamlineLibraryReflex")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(EStreamlineFeatureSupport, 0x0)
        }
        static bool IsReflexSupported()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/StreamlineReflexBlueprint.StreamlineLibraryReflex:IsReflexSupported", 1)
            UE_SET_STATIC_SELF("/Script/StreamlineReflexBlueprint.Default__StreamlineLibraryReflex")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        static bool IsReflexModeSupported(EStreamlineReflexMode ReflexMode)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/StreamlineReflexBlueprint.StreamlineLibraryReflex:IsReflexModeSupported", 2)
            UE_SET_STATIC_SELF("/Script/StreamlineReflexBlueprint.Default__StreamlineLibraryReflex")
            UE_COPY_PROPERTY_CUSTOM(ReflexMode, EStreamlineReflexMode, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x1)
        }
        static TArray<EStreamlineReflexMode> GetSupportedReflexModes()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/StreamlineReflexBlueprint.StreamlineLibraryReflex:GetSupportedReflexModes", 16)
            UE_SET_STATIC_SELF("/Script/StreamlineReflexBlueprint.Default__StreamlineLibraryReflex")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<EStreamlineReflexMode>, 0x0)
        }
        static float GetRenderLatencyInMs()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/StreamlineReflexBlueprint.StreamlineLibraryReflex:GetRenderLatencyInMs", 4)
            UE_SET_STATIC_SELF("/Script/StreamlineReflexBlueprint.Default__StreamlineLibraryReflex")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        static EStreamlineReflexMode GetReflexMode()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/StreamlineReflexBlueprint.StreamlineLibraryReflex:GetReflexMode", 1)
            UE_SET_STATIC_SELF("/Script/StreamlineReflexBlueprint.Default__StreamlineLibraryReflex")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(EStreamlineReflexMode, 0x0)
        }
        static float GetGameToRenderLatencyInMs()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/StreamlineReflexBlueprint.StreamlineLibraryReflex:GetGameToRenderLatencyInMs", 4)
            UE_SET_STATIC_SELF("/Script/StreamlineReflexBlueprint.Default__StreamlineLibraryReflex")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        static float GetGameLatencyInMs()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/StreamlineReflexBlueprint.StreamlineLibraryReflex:GetGameLatencyInMs", 4)
            UE_SET_STATIC_SELF("/Script/StreamlineReflexBlueprint.Default__StreamlineLibraryReflex")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        static EStreamlineReflexMode GetDefaultReflexMode()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/StreamlineReflexBlueprint.StreamlineLibraryReflex:GetDefaultReflexMode", 1)
            UE_SET_STATIC_SELF("/Script/StreamlineReflexBlueprint.Default__StreamlineLibraryReflex")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(EStreamlineReflexMode, 0x0)
        }
    };


}
