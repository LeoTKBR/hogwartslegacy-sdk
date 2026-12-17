#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/BlueprintAsyncActionBase.hpp>
#include <UE4SS_SDK/Script/NVIDIAGfeSDK/EGfeSDKHighlightSignificance.hpp>
#include <UE4SS_SDK/Script/NVIDIAGfeSDK/EGfeSDKHighlightType.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class UHighlightsGetNumberAsync;
    class UObject;

    // Super Size: 0x30
    // Size: 0x70 (unaligned: 0x70, alignment: 0x8)
    class RC_UE4SS_SDK_API UHighlightsGetNumberAsync : public WSDK::UBlueprintAsyncActionBase
    {
    public:
        // Properties.
        FMulticastScriptDelegate OnSuccess{}; // 0x30
        FMulticastScriptDelegate OnFailure{}; // 0x40
        uint8 padding_1[0x20]{}; // 0x50

        // Functions.
        static UHighlightsGetNumberAsync* HighlightsGetNumberOfHighlights(UObject* WorldContextObject, FString& GroupId, EGfeSDKHighlightType& TagFilter, EGfeSDKHighlightSignificance& SignificanceFilter)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/NVIDIAGfeSDK.HighlightsGetNumberAsync:HighlightsGetNumberOfHighlights", 40)
            UE_SET_STATIC_SELF("/Script/NVIDIAGfeSDK.Default__HighlightsGetNumberAsync")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(GroupId, FString, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(TagFilter, EGfeSDKHighlightType, 0x18)
            UE_COPY_OUT_PROPERTY_CUSTOM(SignificanceFilter, EGfeSDKHighlightSignificance, 0x19)
            UE_RETURN_PROPERTY_CUSTOM(UHighlightsGetNumberAsync*, 0x20)
        }
    };


}
