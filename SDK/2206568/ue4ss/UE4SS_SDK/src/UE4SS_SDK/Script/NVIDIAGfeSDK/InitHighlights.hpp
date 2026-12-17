#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/BlueprintAsyncActionBase.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class UInitHighlights;
    class UObject;

    // Super Size: 0x30
    // Size: 0x100 (unaligned: 0x100, alignment: 0x8)
    class RC_UE4SS_SDK_API UInitHighlights : public WSDK::UBlueprintAsyncActionBase
    {
    public:
        // Properties.
        FMulticastScriptDelegate OnSuccess{}; // 0x30
        FMulticastScriptDelegate OnFailure{}; // 0x40
        uint8 padding_1[0xB0]{}; // 0x50

        // Functions.
        static UInitHighlights* InitHighlights(UObject* WorldContextObject, FString& InGameName, bool Video, bool screenshots)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/NVIDIAGfeSDK.InitHighlights:InitHighlights", 40)
            UE_SET_STATIC_SELF("/Script/NVIDIAGfeSDK.Default__InitHighlights")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InGameName, FString, 0x8)
            UE_COPY_PROPERTY_CUSTOM(Video, bool, 0x18)
            UE_COPY_PROPERTY_CUSTOM(screenshots, bool, 0x19)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UInitHighlights*, 0x20)
        }
    };


}
