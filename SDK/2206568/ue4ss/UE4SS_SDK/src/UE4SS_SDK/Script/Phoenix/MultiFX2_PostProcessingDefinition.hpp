#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/DataAsset.hpp>
#include <UE4SS_SDK/Script/Engine/PostProcessSettings.hpp>
#include <UE4SS_SDK/Script/Phoenix/PostProcessingFXCurveSet.hpp>

namespace WSDK
{
    // Super Size: 0x30
    // Size: 0x670 (unaligned: 0x670, alignment: 0x10)
    class RC_UE4SS_SDK_API UMultiFX2_PostProcessingDefinition : public WSDK::UDataAsset
    {
    public:
        // Properties.
        FPostProcessSettings Settings{}; // 0x30
        FPostProcessingFXCurveSet DefaultCurves{}; // 0x620

        // Functions.
        float LongestCurve(bool bKillOnly)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MultiFX2_PostProcessingDefinition:LongestCurve", 8)
            UE_COPY_PROPERTY_CUSTOM(bKillOnly, bool, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x4)
        }
        bool HasCurves()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MultiFX2_PostProcessingDefinition:HasCurves", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool CurvesCanKill()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MultiFX2_PostProcessingDefinition:CurvesCanKill", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
    };


}
