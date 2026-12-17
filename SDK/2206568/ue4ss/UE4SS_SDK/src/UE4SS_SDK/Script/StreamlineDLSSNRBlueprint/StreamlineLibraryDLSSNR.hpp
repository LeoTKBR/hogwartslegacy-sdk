#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/BlueprintFunctionLibrary.hpp>
#include <UE4SS_SDK/Script/StreamlineBlueprint/EStreamlineFeatureSupport.hpp>
#include <UE4SS_SDK/Script/StreamlineDLSSNRBlueprint/EStreamlineDLSSNRMaskMode.hpp>
#include <UE4SS_SDK/Script/StreamlineDLSSNRBlueprint/EStreamlineDLSSNRMode.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API UStreamlineLibraryDLSSNR : public WSDK::UBlueprintFunctionLibrary
    {
    public:
        // Properties.

        // Functions.
        static void SetDLSSNRToneStrength(float ToneStrength)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/StreamlineDLSSNRBlueprint.StreamlineLibraryDLSSNR:SetDLSSNRToneStrength", 4)
            UE_SET_STATIC_SELF("/Script/StreamlineDLSSNRBlueprint.Default__StreamlineLibraryDLSSNR")
            UE_COPY_PROPERTY_CUSTOM(ToneStrength, float, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        static void SetDLSSNRStyle(int32 StyleID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/StreamlineDLSSNRBlueprint.StreamlineLibraryDLSSNR:SetDLSSNRStyle", 4)
            UE_SET_STATIC_SELF("/Script/StreamlineDLSSNRBlueprint.Default__StreamlineLibraryDLSSNR")
            UE_COPY_PROPERTY_CUSTOM(StyleID, int32, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        static void SetDLSSNRStructuralStrength(float StructuralStrength)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/StreamlineDLSSNRBlueprint.StreamlineLibraryDLSSNR:SetDLSSNRStructuralStrength", 4)
            UE_SET_STATIC_SELF("/Script/StreamlineDLSSNRBlueprint.Default__StreamlineLibraryDLSSNR")
            UE_COPY_PROPERTY_CUSTOM(StructuralStrength, float, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        static void SetDLSSNRSkinStructureStrength(float SkinStructureStrength)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/StreamlineDLSSNRBlueprint.StreamlineLibraryDLSSNR:SetDLSSNRSkinStructureStrength", 4)
            UE_SET_STATIC_SELF("/Script/StreamlineDLSSNRBlueprint.Default__StreamlineLibraryDLSSNR")
            UE_COPY_PROPERTY_CUSTOM(SkinStructureStrength, float, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        static void SetDLSSNRMode(EStreamlineDLSSNRMode DLSSNRMode)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/StreamlineDLSSNRBlueprint.StreamlineLibraryDLSSNR:SetDLSSNRMode", 1)
            UE_SET_STATIC_SELF("/Script/StreamlineDLSSNRBlueprint.Default__StreamlineLibraryDLSSNR")
            UE_COPY_PROPERTY_CUSTOM(DLSSNRMode, EStreamlineDLSSNRMode, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        static void SetDLSSNRIntensity(float Intensity)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/StreamlineDLSSNRBlueprint.StreamlineLibraryDLSSNR:SetDLSSNRIntensity", 4)
            UE_SET_STATIC_SELF("/Script/StreamlineDLSSNRBlueprint.Default__StreamlineLibraryDLSSNR")
            UE_COPY_PROPERTY_CUSTOM(Intensity, float, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        static void SetDLSSNRControlMaskMode(EStreamlineDLSSNRMaskMode MaskMode)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/StreamlineDLSSNRBlueprint.StreamlineLibraryDLSSNR:SetDLSSNRControlMaskMode", 1)
            UE_SET_STATIC_SELF("/Script/StreamlineDLSSNRBlueprint.Default__StreamlineLibraryDLSSNR")
            UE_COPY_PROPERTY_CUSTOM(MaskMode, EStreamlineDLSSNRMaskMode, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        static EStreamlineFeatureSupport QueryDLSSNRSupport()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/StreamlineDLSSNRBlueprint.StreamlineLibraryDLSSNR:QueryDLSSNRSupport", 1)
            UE_SET_STATIC_SELF("/Script/StreamlineDLSSNRBlueprint.Default__StreamlineLibraryDLSSNR")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(EStreamlineFeatureSupport, 0x0)
        }
        static bool IsDLSSNRSupported()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/StreamlineDLSSNRBlueprint.StreamlineLibraryDLSSNR:IsDLSSNRSupported", 1)
            UE_SET_STATIC_SELF("/Script/StreamlineDLSSNRBlueprint.Default__StreamlineLibraryDLSSNR")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        static bool IsDLSSNRModeSupported(EStreamlineDLSSNRMode DLSSNRMode)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/StreamlineDLSSNRBlueprint.StreamlineLibraryDLSSNR:IsDLSSNRModeSupported", 2)
            UE_SET_STATIC_SELF("/Script/StreamlineDLSSNRBlueprint.Default__StreamlineLibraryDLSSNR")
            UE_COPY_PROPERTY_CUSTOM(DLSSNRMode, EStreamlineDLSSNRMode, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x1)
        }
        static TArray<EStreamlineDLSSNRMode> GetSupportedDLSSNRModes()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/StreamlineDLSSNRBlueprint.StreamlineLibraryDLSSNR:GetSupportedDLSSNRModes", 16)
            UE_SET_STATIC_SELF("/Script/StreamlineDLSSNRBlueprint.Default__StreamlineLibraryDLSSNR")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<EStreamlineDLSSNRMode>, 0x0)
        }
        static float GetDLSSNRToneStrength()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/StreamlineDLSSNRBlueprint.StreamlineLibraryDLSSNR:GetDLSSNRToneStrength", 4)
            UE_SET_STATIC_SELF("/Script/StreamlineDLSSNRBlueprint.Default__StreamlineLibraryDLSSNR")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        static int32 GetDLSSNRStyle()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/StreamlineDLSSNRBlueprint.StreamlineLibraryDLSSNR:GetDLSSNRStyle", 4)
            UE_SET_STATIC_SELF("/Script/StreamlineDLSSNRBlueprint.Default__StreamlineLibraryDLSSNR")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x0)
        }
        static float GetDLSSNRStructuralStrength()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/StreamlineDLSSNRBlueprint.StreamlineLibraryDLSSNR:GetDLSSNRStructuralStrength", 4)
            UE_SET_STATIC_SELF("/Script/StreamlineDLSSNRBlueprint.Default__StreamlineLibraryDLSSNR")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        static float GetDLSSNRSkinStructureStrength()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/StreamlineDLSSNRBlueprint.StreamlineLibraryDLSSNR:GetDLSSNRSkinStructureStrength", 4)
            UE_SET_STATIC_SELF("/Script/StreamlineDLSSNRBlueprint.Default__StreamlineLibraryDLSSNR")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        static EStreamlineDLSSNRMode GetDLSSNRMode()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/StreamlineDLSSNRBlueprint.StreamlineLibraryDLSSNR:GetDLSSNRMode", 1)
            UE_SET_STATIC_SELF("/Script/StreamlineDLSSNRBlueprint.Default__StreamlineLibraryDLSSNR")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(EStreamlineDLSSNRMode, 0x0)
        }
        static float GetDLSSNRIntensity()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/StreamlineDLSSNRBlueprint.StreamlineLibraryDLSSNR:GetDLSSNRIntensity", 4)
            UE_SET_STATIC_SELF("/Script/StreamlineDLSSNRBlueprint.Default__StreamlineLibraryDLSSNR")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        static EStreamlineDLSSNRMaskMode GetDLSSNRControlMaskMode()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/StreamlineDLSSNRBlueprint.StreamlineLibraryDLSSNR:GetDLSSNRControlMaskMode", 1)
            UE_SET_STATIC_SELF("/Script/StreamlineDLSSNRBlueprint.Default__StreamlineLibraryDLSSNR")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(EStreamlineDLSSNRMaskMode, 0x0)
        }
        static EStreamlineDLSSNRMode GetDefaultDLSSNRMode()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/StreamlineDLSSNRBlueprint.StreamlineLibraryDLSSNR:GetDefaultDLSSNRMode", 1)
            UE_SET_STATIC_SELF("/Script/StreamlineDLSSNRBlueprint.Default__StreamlineLibraryDLSSNR")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(EStreamlineDLSSNRMode, 0x0)
        }
    };


}
