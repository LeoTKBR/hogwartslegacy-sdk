#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/IntPoint.hpp>
#include <UE4SS_SDK/Script/Engine/BlueprintFunctionLibrary.hpp>
#include <UE4SS_SDK/Script/XeSSBlueprint/EXeSSQualityMode.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API UXeSSBlueprintLibrary : public WSDK::UBlueprintFunctionLibrary
    {
    public:
        // Properties.

        // Functions.
        static void SetXeSSQualityMode(EXeSSQualityMode QualityMode)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/XeSSBlueprint.XeSSBlueprintLibrary:SetXeSSQualityMode", 1)
            UE_SET_STATIC_SELF("/Script/XeSSBlueprint.Default__XeSSBlueprintLibrary")
            UE_COPY_PROPERTY_CUSTOM(QualityMode, EXeSSQualityMode, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        static bool IsXeSSSupported()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/XeSSBlueprint.XeSSBlueprintLibrary:IsXeSSSupported", 1)
            UE_SET_STATIC_SELF("/Script/XeSSBlueprint.Default__XeSSBlueprintLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        static bool GetXeSSQualityModeInformation(EXeSSQualityMode QualityMode, float& ScreenPercentage)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/XeSSBlueprint.XeSSBlueprintLibrary:GetXeSSQualityModeInformation", 9)
            UE_SET_STATIC_SELF("/Script/XeSSBlueprint.Default__XeSSBlueprintLibrary")
            UE_COPY_PROPERTY_CUSTOM(QualityMode, EXeSSQualityMode, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ScreenPercentage, float, 0x4)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        static EXeSSQualityMode GetXeSSQualityMode()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/XeSSBlueprint.XeSSBlueprintLibrary:GetXeSSQualityMode", 1)
            UE_SET_STATIC_SELF("/Script/XeSSBlueprint.Default__XeSSBlueprintLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(EXeSSQualityMode, 0x0)
        }
        static TArray<EXeSSQualityMode> GetSupportedXeSSQualityModes()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/XeSSBlueprint.XeSSBlueprintLibrary:GetSupportedXeSSQualityModes", 16)
            UE_SET_STATIC_SELF("/Script/XeSSBlueprint.Default__XeSSBlueprintLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<EXeSSQualityMode>, 0x0)
        }
        static EXeSSQualityMode GetDefaultXeSSQualityMode(FIntPoint ScreenResolution)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/XeSSBlueprint.XeSSBlueprintLibrary:GetDefaultXeSSQualityMode", 9)
            UE_SET_STATIC_SELF("/Script/XeSSBlueprint.Default__XeSSBlueprintLibrary")
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, ScreenResolution.X, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, ScreenResolution.Y, 0x0, 0x4)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(EXeSSQualityMode, 0x8)
        }
    };


}
