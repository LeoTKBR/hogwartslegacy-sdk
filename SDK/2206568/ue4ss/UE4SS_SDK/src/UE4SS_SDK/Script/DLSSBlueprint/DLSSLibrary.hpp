#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector2D.hpp>
#include <UE4SS_SDK/Script/DLSSBlueprint/UDLSSMode.hpp>
#include <UE4SS_SDK/Script/DLSSBlueprint/UDLSSSupport.hpp>
#include <UE4SS_SDK/Script/Engine/BlueprintFunctionLibrary.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UObject;

    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API UDLSSLibrary : public WSDK::UBlueprintFunctionLibrary
    {
    public:
        // Properties.

        // Functions.
        static void SetDLSSMode(UObject* WorldContextObject, UDLSSMode DLSSMode)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/DLSSBlueprint.DLSSLibrary:SetDLSSMode", 9)
            UE_SET_STATIC_SELF("/Script/DLSSBlueprint.Default__DLSSLibrary")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(DLSSMode, UDLSSMode, 0x8)
            UE_CALL_STATIC_FUNCTION()
        }
        static UDLSSSupport QueryDLSSSupport()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/DLSSBlueprint.DLSSLibrary:QueryDLSSSupport", 1)
            UE_SET_STATIC_SELF("/Script/DLSSBlueprint.Default__DLSSLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UDLSSSupport, 0x0)
        }
        static UDLSSSupport QueryDLSSRRSupport()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/DLSSBlueprint.DLSSLibrary:QueryDLSSRRSupport", 1)
            UE_SET_STATIC_SELF("/Script/DLSSBlueprint.Default__DLSSLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UDLSSSupport, 0x0)
        }
        static bool IsRayTracingAvailable()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/DLSSBlueprint.DLSSLibrary:IsRayTracingAvailable", 1)
            UE_SET_STATIC_SELF("/Script/DLSSBlueprint.Default__DLSSLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        static bool IsDLSSSupported()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/DLSSBlueprint.DLSSLibrary:IsDLSSSupported", 1)
            UE_SET_STATIC_SELF("/Script/DLSSBlueprint.Default__DLSSLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        static bool IsDLSSRRSupported()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/DLSSBlueprint.DLSSLibrary:IsDLSSRRSupported", 1)
            UE_SET_STATIC_SELF("/Script/DLSSBlueprint.Default__DLSSLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        static bool IsDLSSRREnabled()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/DLSSBlueprint.DLSSLibrary:IsDLSSRREnabled", 1)
            UE_SET_STATIC_SELF("/Script/DLSSBlueprint.Default__DLSSLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        static bool IsDLSSModeSupported(UDLSSMode DLSSMode)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/DLSSBlueprint.DLSSLibrary:IsDLSSModeSupported", 2)
            UE_SET_STATIC_SELF("/Script/DLSSBlueprint.Default__DLSSLibrary")
            UE_COPY_PROPERTY_CUSTOM(DLSSMode, UDLSSMode, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x1)
        }
        static bool IsDLSSEnabled()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/DLSSBlueprint.DLSSLibrary:IsDLSSEnabled", 1)
            UE_SET_STATIC_SELF("/Script/DLSSBlueprint.Default__DLSSLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        static bool IsDLAAEnabled()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/DLSSBlueprint.DLSSLibrary:IsDLAAEnabled", 1)
            UE_SET_STATIC_SELF("/Script/DLSSBlueprint.Default__DLSSLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        static TArray<UDLSSMode> GetSupportedDLSSModes()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/DLSSBlueprint.DLSSLibrary:GetSupportedDLSSModes", 16)
            UE_SET_STATIC_SELF("/Script/DLSSBlueprint.Default__DLSSLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<UDLSSMode>, 0x0)
        }
        static void GetDLSSScreenPercentageRange(float& MinScreenPercentage, float& MaxScreenPercentage)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/DLSSBlueprint.DLSSLibrary:GetDLSSScreenPercentageRange", 8)
            UE_SET_STATIC_SELF("/Script/DLSSBlueprint.Default__DLSSLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(MinScreenPercentage, float, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(MaxScreenPercentage, float, 0x4)
        }
        static void GetDLSSRRMinimumDriverVersion(int32& MinDriverVersionMajor, int32& MinDriverVersionMinor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/DLSSBlueprint.DLSSLibrary:GetDLSSRRMinimumDriverVersion", 8)
            UE_SET_STATIC_SELF("/Script/DLSSBlueprint.Default__DLSSLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(MinDriverVersionMajor, int32, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(MinDriverVersionMinor, int32, 0x4)
        }
        static void GetDLSSModeInformation(UDLSSMode DLSSMode, FVector2D ScreenResolution, bool& bIsSupported, float& OptimalScreenPercentage, bool& bIsFixedScreenPercentage, float& MinScreenPercentage, float& MaxScreenPercentage, float& OptimalSharpness)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/DLSSBlueprint.DLSSLibrary:GetDLSSModeInformation", 36)
            UE_SET_STATIC_SELF("/Script/DLSSBlueprint.Default__DLSSLibrary")
            UE_COPY_PROPERTY_CUSTOM(DLSSMode, UDLSSMode, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, ScreenResolution.X, 0x4, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, ScreenResolution.Y, 0x4, 0x4)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bIsSupported, bool, 0xC)
            UE_COPY_OUT_PROPERTY_CUSTOM(OptimalScreenPercentage, float, 0x10)
            UE_COPY_OUT_PROPERTY_CUSTOM(bIsFixedScreenPercentage, bool, 0x14)
            UE_COPY_OUT_PROPERTY_CUSTOM(MinScreenPercentage, float, 0x18)
            UE_COPY_OUT_PROPERTY_CUSTOM(MaxScreenPercentage, float, 0x1C)
            UE_COPY_OUT_PROPERTY_CUSTOM(OptimalSharpness, float, 0x20)
        }
        static UDLSSMode GetDLSSMode()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/DLSSBlueprint.DLSSLibrary:GetDLSSMode", 1)
            UE_SET_STATIC_SELF("/Script/DLSSBlueprint.Default__DLSSLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UDLSSMode, 0x0)
        }
        static void GetDLSSMinimumDriverVersion(int32& MinDriverVersionMajor, int32& MinDriverVersionMinor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/DLSSBlueprint.DLSSLibrary:GetDLSSMinimumDriverVersion", 8)
            UE_SET_STATIC_SELF("/Script/DLSSBlueprint.Default__DLSSLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(MinDriverVersionMajor, int32, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(MinDriverVersionMinor, int32, 0x4)
        }
        static UDLSSMode GetDefaultDLSSMode()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/DLSSBlueprint.DLSSLibrary:GetDefaultDLSSMode", 1)
            UE_SET_STATIC_SELF("/Script/DLSSBlueprint.Default__DLSSLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UDLSSMode, 0x0)
        }
        static void EnableDLSSRR(bool bEnabled)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/DLSSBlueprint.DLSSLibrary:EnableDLSSRR", 1)
            UE_SET_STATIC_SELF("/Script/DLSSBlueprint.Default__DLSSLibrary")
            UE_COPY_PROPERTY_CUSTOM(bEnabled, bool, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        static void EnableDLSS(bool bEnabled)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/DLSSBlueprint.DLSSLibrary:EnableDLSS", 1)
            UE_SET_STATIC_SELF("/Script/DLSSBlueprint.Default__DLSSLibrary")
            UE_COPY_PROPERTY_CUSTOM(bEnabled, bool, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        static void EnableDLAA(bool bEnabled)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/DLSSBlueprint.DLSSLibrary:EnableDLAA", 1)
            UE_SET_STATIC_SELF("/Script/DLSSBlueprint.Default__DLSSLibrary")
            UE_COPY_PROPERTY_CUSTOM(bEnabled, bool, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
    };


}
