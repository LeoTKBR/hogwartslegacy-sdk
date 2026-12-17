#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/BlueprintFunctionLibrary.hpp>
#include <UE4SS_SDK/Script/MediaAssets/MediaCaptureDevice.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API UMediaBlueprintFunctionLibrary : public WSDK::UBlueprintFunctionLibrary
    {
    public:
        // Properties.

        // Functions.
        static void EnumerateWebcamCaptureDevices(TArray<FMediaCaptureDevice>& OutDevices, int32 Filter)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MediaAssets.MediaBlueprintFunctionLibrary:EnumerateWebcamCaptureDevices", 20)
            UE_SET_STATIC_SELF("/Script/MediaAssets.Default__MediaBlueprintFunctionLibrary")
            UE_COPY_PROPERTY_CUSTOM(Filter, int32, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutDevices, TArray<FMediaCaptureDevice>, 0x0)
        }
        static void EnumerateVideoCaptureDevices(TArray<FMediaCaptureDevice>& OutDevices, int32 Filter)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MediaAssets.MediaBlueprintFunctionLibrary:EnumerateVideoCaptureDevices", 20)
            UE_SET_STATIC_SELF("/Script/MediaAssets.Default__MediaBlueprintFunctionLibrary")
            UE_COPY_PROPERTY_CUSTOM(Filter, int32, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutDevices, TArray<FMediaCaptureDevice>, 0x0)
        }
        static void EnumerateAudioCaptureDevices(TArray<FMediaCaptureDevice>& OutDevices, int32 Filter)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MediaAssets.MediaBlueprintFunctionLibrary:EnumerateAudioCaptureDevices", 20)
            UE_SET_STATIC_SELF("/Script/MediaAssets.Default__MediaBlueprintFunctionLibrary")
            UE_COPY_PROPERTY_CUSTOM(Filter, int32, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutDevices, TArray<FMediaCaptureDevice>, 0x0)
        }
    };


}
