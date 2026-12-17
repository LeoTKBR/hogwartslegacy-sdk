#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/BlueprintAsyncActionBase.hpp>
#include <UE4SS_SDK/Script/NVIDIAGfeSDK/GfeSDKHighlightSummaryParams.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>

namespace WSDK
{
    class UHighlightsSummaryAsync;
    class UObject;

    // Super Size: 0x30
    // Size: 0x68 (unaligned: 0x68, alignment: 0x8)
    class RC_UE4SS_SDK_API UHighlightsSummaryAsync : public WSDK::UBlueprintAsyncActionBase
    {
    public:
        // Properties.
        FMulticastScriptDelegate OnSuccess{}; // 0x30
        FMulticastScriptDelegate OnFailure{}; // 0x40
        uint8 padding_1[0x18]{}; // 0x50

        // Functions.
        static UHighlightsSummaryAsync* HighlightsOpenSummary(UObject* WorldContextObject, FGfeSDKHighlightSummaryParams& Params)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/NVIDIAGfeSDK.HighlightsSummaryAsync:HighlightsOpenSummary", 32)
            UE_SET_STATIC_SELF("/Script/NVIDIAGfeSDK.Default__HighlightsSummaryAsync")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Params, FGfeSDKHighlightSummaryParams, 0x8)
            UE_RETURN_PROPERTY_CUSTOM(UHighlightsSummaryAsync*, 0x18)
        }
    };


}
