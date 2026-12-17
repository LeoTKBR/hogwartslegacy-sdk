#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/BlueprintAsyncActionBase.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>

namespace WSDK
{
    class UObject;
    class URequestPermissionsAsync;

    // Super Size: 0x30
    // Size: 0x68 (unaligned: 0x68, alignment: 0x8)
    class RC_UE4SS_SDK_API URequestPermissionsAsync : public WSDK::UBlueprintAsyncActionBase
    {
    public:
        // Properties.
        FMulticastScriptDelegate OnSuccess{}; // 0x30
        FMulticastScriptDelegate OnFailure{}; // 0x40
        uint8 padding_1[0x18]{}; // 0x50

        // Functions.
        static URequestPermissionsAsync* GFERequestPermissions(UObject* WorldContextObject, bool Video, bool screenshots)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/NVIDIAGfeSDK.RequestPermissionsAsync:GFERequestPermissions", 24)
            UE_SET_STATIC_SELF("/Script/NVIDIAGfeSDK.Default__RequestPermissionsAsync")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Video, bool, 0x8)
            UE_COPY_PROPERTY_CUSTOM(screenshots, bool, 0x9)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(URequestPermissionsAsync*, 0x10)
        }
    };


}
