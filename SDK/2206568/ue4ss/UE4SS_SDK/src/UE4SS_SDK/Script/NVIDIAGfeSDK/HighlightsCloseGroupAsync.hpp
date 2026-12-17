#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/BlueprintAsyncActionBase.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class UHighlightsCloseGroupAsync;
    class UObject;

    // Super Size: 0x30
    // Size: 0x70 (unaligned: 0x70, alignment: 0x8)
    class RC_UE4SS_SDK_API UHighlightsCloseGroupAsync : public WSDK::UBlueprintAsyncActionBase
    {
    public:
        // Properties.
        FMulticastScriptDelegate OnSuccess{}; // 0x30
        FMulticastScriptDelegate OnFailure{}; // 0x40
        uint8 padding_1[0x20]{}; // 0x50

        // Functions.
        static UHighlightsCloseGroupAsync* HighlightsCloseGroup(UObject* WorldContextObject, FString& GroupId, bool& DestroyHighlights)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/NVIDIAGfeSDK.HighlightsCloseGroupAsync:HighlightsCloseGroup", 40)
            UE_SET_STATIC_SELF("/Script/NVIDIAGfeSDK.Default__HighlightsCloseGroupAsync")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(GroupId, FString, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(DestroyHighlights, bool, 0x18)
            UE_RETURN_PROPERTY_CUSTOM(UHighlightsCloseGroupAsync*, 0x20)
        }
    };


}
