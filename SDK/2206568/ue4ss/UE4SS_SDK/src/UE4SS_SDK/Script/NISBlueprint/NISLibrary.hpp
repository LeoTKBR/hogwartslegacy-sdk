#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/BlueprintFunctionLibrary.hpp>
#include <UE4SS_SDK/Script/NISBlueprint/UNISMode.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API UNISLibrary : public WSDK::UBlueprintFunctionLibrary
    {
    public:
        // Properties.

        // Functions.
        static void SetNISSharpness(float Sharpness)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/NISBlueprint.NISLibrary:SetNISSharpness", 4)
            UE_SET_STATIC_SELF("/Script/NISBlueprint.Default__NISLibrary")
            UE_COPY_PROPERTY_CUSTOM(Sharpness, float, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        static void SetNISMode(UNISMode NISMode)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/NISBlueprint.NISLibrary:SetNISMode", 1)
            UE_SET_STATIC_SELF("/Script/NISBlueprint.Default__NISLibrary")
            UE_COPY_PROPERTY_CUSTOM(NISMode, UNISMode, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        static void SetNISCustomScreenPercentage(float CustomScreenPercentage)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/NISBlueprint.NISLibrary:SetNISCustomScreenPercentage", 4)
            UE_SET_STATIC_SELF("/Script/NISBlueprint.Default__NISLibrary")
            UE_COPY_PROPERTY_CUSTOM(CustomScreenPercentage, float, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        static bool IsNISSupported()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/NISBlueprint.NISLibrary:IsNISSupported", 1)
            UE_SET_STATIC_SELF("/Script/NISBlueprint.Default__NISLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        static bool IsNISModeSupported(UNISMode NISMode)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/NISBlueprint.NISLibrary:IsNISModeSupported", 2)
            UE_SET_STATIC_SELF("/Script/NISBlueprint.Default__NISLibrary")
            UE_COPY_PROPERTY_CUSTOM(NISMode, UNISMode, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x1)
        }
        static TArray<UNISMode> GetSupportedNISModes()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/NISBlueprint.NISLibrary:GetSupportedNISModes", 16)
            UE_SET_STATIC_SELF("/Script/NISBlueprint.Default__NISLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<UNISMode>, 0x0)
        }
        static void GetNISScreenPercentageRange(float& MinScreenPercentage, float& MaxScreenPercentage)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/NISBlueprint.NISLibrary:GetNISScreenPercentageRange", 8)
            UE_SET_STATIC_SELF("/Script/NISBlueprint.Default__NISLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(MinScreenPercentage, float, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(MaxScreenPercentage, float, 0x4)
        }
        static float GetNISRecommendedScreenPercentage(UNISMode NISMode)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/NISBlueprint.NISLibrary:GetNISRecommendedScreenPercentage", 8)
            UE_SET_STATIC_SELF("/Script/NISBlueprint.Default__NISLibrary")
            UE_COPY_PROPERTY_CUSTOM(NISMode, UNISMode, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x4)
        }
        static UNISMode GetDefaultNISMode()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/NISBlueprint.NISLibrary:GetDefaultNISMode", 1)
            UE_SET_STATIC_SELF("/Script/NISBlueprint.Default__NISLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UNISMode, 0x0)
        }
    };


}
