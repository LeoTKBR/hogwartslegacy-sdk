#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/BlueprintFunctionLibrary.hpp>
#include <UE4SS_SDK/Script/StreamlineBlueprint/EStreamlineFeatureSupport.hpp>
#include <UE4SS_SDK/Script/StreamlineDeepDVCBlueprint/EStreamlineDeepDVCMode.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API UStreamlineLibraryDeepDVC : public WSDK::UBlueprintFunctionLibrary
    {
    public:
        // Properties.

        // Functions.
        static void SetDeepDVCSaturationBoost(float Intensity)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/StreamlineDeepDVCBlueprint.StreamlineLibraryDeepDVC:SetDeepDVCSaturationBoost", 4)
            UE_SET_STATIC_SELF("/Script/StreamlineDeepDVCBlueprint.Default__StreamlineLibraryDeepDVC")
            UE_COPY_PROPERTY_CUSTOM(Intensity, float, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        static void SetDeepDVCMode(EStreamlineDeepDVCMode DeepDVCMode)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/StreamlineDeepDVCBlueprint.StreamlineLibraryDeepDVC:SetDeepDVCMode", 1)
            UE_SET_STATIC_SELF("/Script/StreamlineDeepDVCBlueprint.Default__StreamlineLibraryDeepDVC")
            UE_COPY_PROPERTY_CUSTOM(DeepDVCMode, EStreamlineDeepDVCMode, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        static void SetDeepDVCIntensity(float Intensity)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/StreamlineDeepDVCBlueprint.StreamlineLibraryDeepDVC:SetDeepDVCIntensity", 4)
            UE_SET_STATIC_SELF("/Script/StreamlineDeepDVCBlueprint.Default__StreamlineLibraryDeepDVC")
            UE_COPY_PROPERTY_CUSTOM(Intensity, float, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        static EStreamlineFeatureSupport QueryDeepDVCSupport()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/StreamlineDeepDVCBlueprint.StreamlineLibraryDeepDVC:QueryDeepDVCSupport", 1)
            UE_SET_STATIC_SELF("/Script/StreamlineDeepDVCBlueprint.Default__StreamlineLibraryDeepDVC")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(EStreamlineFeatureSupport, 0x0)
        }
        static bool IsDeepDVCSupported()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/StreamlineDeepDVCBlueprint.StreamlineLibraryDeepDVC:IsDeepDVCSupported", 1)
            UE_SET_STATIC_SELF("/Script/StreamlineDeepDVCBlueprint.Default__StreamlineLibraryDeepDVC")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        static bool IsDeepDVCModeSupported(EStreamlineDeepDVCMode DeepDVCMode)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/StreamlineDeepDVCBlueprint.StreamlineLibraryDeepDVC:IsDeepDVCModeSupported", 2)
            UE_SET_STATIC_SELF("/Script/StreamlineDeepDVCBlueprint.Default__StreamlineLibraryDeepDVC")
            UE_COPY_PROPERTY_CUSTOM(DeepDVCMode, EStreamlineDeepDVCMode, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x1)
        }
        static TArray<EStreamlineDeepDVCMode> GetSupportedDeepDVCModes()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/StreamlineDeepDVCBlueprint.StreamlineLibraryDeepDVC:GetSupportedDeepDVCModes", 16)
            UE_SET_STATIC_SELF("/Script/StreamlineDeepDVCBlueprint.Default__StreamlineLibraryDeepDVC")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<EStreamlineDeepDVCMode>, 0x0)
        }
        static EStreamlineDeepDVCMode GetDefaultDeepDVCMode()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/StreamlineDeepDVCBlueprint.StreamlineLibraryDeepDVC:GetDefaultDeepDVCMode", 1)
            UE_SET_STATIC_SELF("/Script/StreamlineDeepDVCBlueprint.Default__StreamlineLibraryDeepDVC")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(EStreamlineDeepDVCMode, 0x0)
        }
        static float GetDeepDVCSaturationBoost()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/StreamlineDeepDVCBlueprint.StreamlineLibraryDeepDVC:GetDeepDVCSaturationBoost", 4)
            UE_SET_STATIC_SELF("/Script/StreamlineDeepDVCBlueprint.Default__StreamlineLibraryDeepDVC")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        static EStreamlineDeepDVCMode GetDeepDVCMode()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/StreamlineDeepDVCBlueprint.StreamlineLibraryDeepDVC:GetDeepDVCMode", 1)
            UE_SET_STATIC_SELF("/Script/StreamlineDeepDVCBlueprint.Default__StreamlineLibraryDeepDVC")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(EStreamlineDeepDVCMode, 0x0)
        }
        static float GetDeepDVCIntensity()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/StreamlineDeepDVCBlueprint.StreamlineLibraryDeepDVC:GetDeepDVCIntensity", 4)
            UE_SET_STATIC_SELF("/Script/StreamlineDeepDVCBlueprint.Default__StreamlineLibraryDeepDVC")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
    };


}
