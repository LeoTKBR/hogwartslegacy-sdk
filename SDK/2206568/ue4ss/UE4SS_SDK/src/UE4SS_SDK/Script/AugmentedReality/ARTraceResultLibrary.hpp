#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AugmentedReality/ARTraceResult.hpp>
#include <UE4SS_SDK/Script/AugmentedReality/EARLineTraceChannels.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Transform.hpp>
#include <UE4SS_SDK/Script/Engine/BlueprintFunctionLibrary.hpp>

namespace WSDK
{
    class UARTrackedGeometry;

    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API UARTraceResultLibrary : public WSDK::UBlueprintFunctionLibrary
    {
    public:
        // Properties.

        // Functions.
        static UARTrackedGeometry* GetTrackedGeometry(FARTraceResult& TraceResult)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AugmentedReality.ARTraceResultLibrary:GetTrackedGeometry", 104)
            UE_SET_STATIC_SELF("/Script/AugmentedReality.Default__ARTraceResultLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(TraceResult, FARTraceResult, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(UARTrackedGeometry*, 0x60)
        }
        static EARLineTraceChannels GetTraceChannel(FARTraceResult& TraceResult)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AugmentedReality.ARTraceResultLibrary:GetTraceChannel", 97)
            UE_SET_STATIC_SELF("/Script/AugmentedReality.Default__ARTraceResultLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(TraceResult, FARTraceResult, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(EARLineTraceChannels, 0x60)
        }
        static FTransform GetLocalTransform(FARTraceResult& TraceResult)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AugmentedReality.ARTraceResultLibrary:GetLocalTransform", 144)
            UE_SET_STATIC_SELF("/Script/AugmentedReality.Default__ARTraceResultLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(TraceResult, FARTraceResult, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(FTransform, 0x60)
        }
        static FTransform GetLocalToWorldTransform(FARTraceResult& TraceResult)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AugmentedReality.ARTraceResultLibrary:GetLocalToWorldTransform", 144)
            UE_SET_STATIC_SELF("/Script/AugmentedReality.Default__ARTraceResultLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(TraceResult, FARTraceResult, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(FTransform, 0x60)
        }
        static FTransform GetLocalToTrackingTransform(FARTraceResult& TraceResult)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AugmentedReality.ARTraceResultLibrary:GetLocalToTrackingTransform", 144)
            UE_SET_STATIC_SELF("/Script/AugmentedReality.Default__ARTraceResultLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(TraceResult, FARTraceResult, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(FTransform, 0x60)
        }
        static float GetDistanceFromCamera(FARTraceResult& TraceResult)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AugmentedReality.ARTraceResultLibrary:GetDistanceFromCamera", 100)
            UE_SET_STATIC_SELF("/Script/AugmentedReality.Default__ARTraceResultLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(TraceResult, FARTraceResult, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(float, 0x60)
        }
    };


}
