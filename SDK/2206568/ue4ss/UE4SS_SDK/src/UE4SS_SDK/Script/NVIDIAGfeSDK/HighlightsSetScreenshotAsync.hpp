#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/BlueprintAsyncActionBase.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class UHighlightsSetScreenshotAsync;
    class UObject;

    // Super Size: 0x30
    // Size: 0x78 (unaligned: 0x78, alignment: 0x8)
    class RC_UE4SS_SDK_API UHighlightsSetScreenshotAsync : public WSDK::UBlueprintAsyncActionBase
    {
    public:
        // Properties.
        FMulticastScriptDelegate OnSuccess{}; // 0x30
        FMulticastScriptDelegate OnFailure{}; // 0x40
        uint8 padding_1[0x28]{}; // 0x50

        // Functions.
        static UHighlightsSetScreenshotAsync* HighlightsSetScreenshot(UObject* WorldContextObject, FString& GroupId, FString& HighlightId)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/NVIDIAGfeSDK.HighlightsSetScreenshotAsync:HighlightsSetScreenshot", 48)
            UE_SET_STATIC_SELF("/Script/NVIDIAGfeSDK.Default__HighlightsSetScreenshotAsync")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(GroupId, FString, 0x8)
            UE_COPY_PROPERTY_CUSTOM(HighlightId, FString, 0x18)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UHighlightsSetScreenshotAsync*, 0x28)
        }
    };


}
