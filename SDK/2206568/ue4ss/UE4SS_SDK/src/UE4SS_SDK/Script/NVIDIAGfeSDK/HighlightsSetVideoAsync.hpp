#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/BlueprintAsyncActionBase.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class UHighlightsSetVideoAsync;
    class UObject;

    // Super Size: 0x30
    // Size: 0x80 (unaligned: 0x80, alignment: 0x8)
    class RC_UE4SS_SDK_API UHighlightsSetVideoAsync : public WSDK::UBlueprintAsyncActionBase
    {
    public:
        // Properties.
        FMulticastScriptDelegate OnSuccess{}; // 0x30
        FMulticastScriptDelegate OnFailure{}; // 0x40
        uint8 padding_1[0x30]{}; // 0x50

        // Functions.
        static UHighlightsSetVideoAsync* HighlightsSetVideo(UObject* WorldContextObject, FString& GroupId, FString& HighlightId, int32& StartDelta, int32& EndDelta)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/NVIDIAGfeSDK.HighlightsSetVideoAsync:HighlightsSetVideo", 56)
            UE_SET_STATIC_SELF("/Script/NVIDIAGfeSDK.Default__HighlightsSetVideoAsync")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(GroupId, FString, 0x8)
            UE_COPY_PROPERTY_CUSTOM(HighlightId, FString, 0x18)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(StartDelta, int32, 0x28)
            UE_COPY_OUT_PROPERTY_CUSTOM(EndDelta, int32, 0x2C)
            UE_RETURN_PROPERTY_CUSTOM(UHighlightsSetVideoAsync*, 0x30)
        }
    };


}
