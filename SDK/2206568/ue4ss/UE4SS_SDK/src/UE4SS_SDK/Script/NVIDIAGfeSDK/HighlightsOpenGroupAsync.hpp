#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/BlueprintAsyncActionBase.hpp>
#include <UE4SS_SDK/Script/NVIDIAGfeSDK/GfeSDKHighlightOpenGroupParams.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>

namespace WSDK
{
    class UHighlightsOpenGroupAsync;
    class UObject;

    // Super Size: 0x30
    // Size: 0xB8 (unaligned: 0xB8, alignment: 0x8)
    class RC_UE4SS_SDK_API UHighlightsOpenGroupAsync : public WSDK::UBlueprintAsyncActionBase
    {
    public:
        // Properties.
        FMulticastScriptDelegate OnSuccess{}; // 0x30
        FMulticastScriptDelegate OnFailure{}; // 0x40
        uint8 padding_1[0x68]{}; // 0x50

        // Functions.
        static UHighlightsOpenGroupAsync* HighlightsOpenGroup(UObject* WorldContextObject, FGfeSDKHighlightOpenGroupParams& Params)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/NVIDIAGfeSDK.HighlightsOpenGroupAsync:HighlightsOpenGroup", 112)
            UE_SET_STATIC_SELF("/Script/NVIDIAGfeSDK.Default__HighlightsOpenGroupAsync")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Params, FGfeSDKHighlightOpenGroupParams, 0x8)
            UE_RETURN_PROPERTY_CUSTOM(UHighlightsOpenGroupAsync*, 0x68)
        }
    };


}
