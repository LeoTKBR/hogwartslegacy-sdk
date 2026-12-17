#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/BlueprintAsyncActionBase.hpp>
#include <UE4SS_SDK/Script/NVIDIAGfeSDK/GfeSDKHighlightConfigParams.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>

namespace WSDK
{
    class UHighlightsConfigureAsync;
    class UObject;

    // Super Size: 0x30
    // Size: 0x78 (unaligned: 0x78, alignment: 0x8)
    class RC_UE4SS_SDK_API UHighlightsConfigureAsync : public WSDK::UBlueprintAsyncActionBase
    {
    public:
        // Properties.
        FMulticastScriptDelegate OnSuccess{}; // 0x30
        FMulticastScriptDelegate OnFailure{}; // 0x40
        uint8 padding_1[0x28]{}; // 0x50

        // Functions.
        static UHighlightsConfigureAsync* HighlightsConfigure(UObject* WorldContextObject, FGfeSDKHighlightConfigParams& ConfigParams)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/NVIDIAGfeSDK.HighlightsConfigureAsync:HighlightsConfigure", 48)
            UE_SET_STATIC_SELF("/Script/NVIDIAGfeSDK.Default__HighlightsConfigureAsync")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ConfigParams, FGfeSDKHighlightConfigParams, 0x8)
            UE_RETURN_PROPERTY_CUSTOM(UHighlightsConfigureAsync*, 0x28)
        }
    };


}
