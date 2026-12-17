#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/BlueprintFunctionLibrary.hpp>
#include <UE4SS_SDK/Script/NVIDIAGfeSDK/EGfeSDKPermission.hpp>
#include <UE4SS_SDK/Script/NVIDIAGfeSDK/GfeSDKCreateResponse.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API UHighlightsFunctionLibrary : public WSDK::UBlueprintFunctionLibrary
    {
    public:
        // Properties.

        // Functions.
        static void Poll()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/NVIDIAGfeSDK.HighlightsFunctionLibrary:Poll", 0)
            UE_SET_STATIC_SELF("/Script/NVIDIAGfeSDK.Default__HighlightsFunctionLibrary")
            UE_CALL_STATIC_FUNCTION()
        }
        static void ChekIfHighlightsAvailable(FGfeSDKCreateResponse& InitProperties, bool& VideoGranted, bool& ScreenshotsGranted, EGfeSDKPermission& Video, EGfeSDKPermission& screenshots)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/NVIDIAGfeSDK.HighlightsFunctionLibrary:ChekIfHighlightsAvailable", 108)
            UE_SET_STATIC_SELF("/Script/NVIDIAGfeSDK.Default__HighlightsFunctionLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InitProperties, FGfeSDKCreateResponse, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(VideoGranted, bool, 0x68)
            UE_COPY_OUT_PROPERTY_CUSTOM(ScreenshotsGranted, bool, 0x69)
            UE_COPY_OUT_PROPERTY_CUSTOM(Video, EGfeSDKPermission, 0x6A)
            UE_COPY_OUT_PROPERTY_CUSTOM(screenshots, EGfeSDKPermission, 0x6B)
        }
    };


}
