#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/BlueprintFunctionLibrary.hpp>
#include <UE4SS_SDK/Script/StreamlineBlueprint/EStreamlineFeature.hpp>
#include <UE4SS_SDK/Script/StreamlineBlueprint/EStreamlineFeatureRequirementsFlags.hpp>
#include <UE4SS_SDK/Script/StreamlineBlueprint/EStreamlineFeatureSupport.hpp>
#include <UE4SS_SDK/Script/StreamlineBlueprint/StreamlineFeatureRequirements.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API UStreamlineLibrary : public WSDK::UBlueprintFunctionLibrary
    {
    public:
        // Properties.

        // Functions.
        static EStreamlineFeatureSupport QueryStreamlineFeatureSupport(EStreamlineFeature Feature)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/StreamlineBlueprint.StreamlineLibrary:QueryStreamlineFeatureSupport", 2)
            UE_SET_STATIC_SELF("/Script/StreamlineBlueprint.Default__StreamlineLibrary")
            UE_COPY_PROPERTY_CUSTOM(Feature, EStreamlineFeature, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(EStreamlineFeatureSupport, 0x1)
        }
        static bool IsStreamlineFeatureSupported(EStreamlineFeature Feature)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/StreamlineBlueprint.StreamlineLibrary:IsStreamlineFeatureSupported", 2)
            UE_SET_STATIC_SELF("/Script/StreamlineBlueprint.Default__StreamlineLibrary")
            UE_COPY_PROPERTY_CUSTOM(Feature, EStreamlineFeature, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x1)
        }
        static FStreamlineFeatureRequirements GetStreamlineFeatureInformation(EStreamlineFeature Feature)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/StreamlineBlueprint.StreamlineLibrary:GetStreamlineFeatureInformation", 56)
            UE_SET_STATIC_SELF("/Script/StreamlineBlueprint.Default__StreamlineLibrary")
            UE_COPY_PROPERTY_CUSTOM(Feature, EStreamlineFeature, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FStreamlineFeatureRequirements, 0x4)
        }
        static void BreakStreamlineFeatureRequirements(EStreamlineFeatureRequirementsFlags Requirements, bool& D3D11Supported, bool& D3D12Supported, bool& VulkanSupported, bool& VSyncOffRequired, bool& HardwareSchedulingRequired)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/StreamlineBlueprint.StreamlineLibrary:BreakStreamlineFeatureRequirements", 6)
            UE_SET_STATIC_SELF("/Script/StreamlineBlueprint.Default__StreamlineLibrary")
            UE_COPY_PROPERTY_CUSTOM(Requirements, EStreamlineFeatureRequirementsFlags, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(D3D11Supported, bool, 0x1)
            UE_COPY_OUT_PROPERTY_CUSTOM(D3D12Supported, bool, 0x2)
            UE_COPY_OUT_PROPERTY_CUSTOM(VulkanSupported, bool, 0x3)
            UE_COPY_OUT_PROPERTY_CUSTOM(VSyncOffRequired, bool, 0x4)
            UE_COPY_OUT_PROPERTY_CUSTOM(HardwareSchedulingRequired, bool, 0x5)
        }
    };


}
