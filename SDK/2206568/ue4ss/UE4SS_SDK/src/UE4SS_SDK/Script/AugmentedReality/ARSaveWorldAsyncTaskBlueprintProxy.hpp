#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AugmentedReality/ARBaseAsyncTaskBlueprintProxy.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>

namespace WSDK
{
    class UARSaveWorldAsyncTaskBlueprintProxy;
    class UObject;

    // Super Size: 0x50
    // Size: 0x80 (unaligned: 0x80, alignment: 0x8)
    class RC_UE4SS_SDK_API UARSaveWorldAsyncTaskBlueprintProxy : public WSDK::UARBaseAsyncTaskBlueprintProxy
    {
    public:
        // Properties.
        FMulticastScriptDelegate OnSuccess{}; // 0x50
        FMulticastScriptDelegate OnFailed{}; // 0x60
        uint8 padding_1[0x10]{}; // 0x70

        // Functions.
        static UARSaveWorldAsyncTaskBlueprintProxy* ARSaveWorld(UObject* WorldContextObject)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AugmentedReality.ARSaveWorldAsyncTaskBlueprintProxy:ARSaveWorld", 16)
            UE_SET_STATIC_SELF("/Script/AugmentedReality.Default__ARSaveWorldAsyncTaskBlueprintProxy")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UARSaveWorldAsyncTaskBlueprintProxy*, 0x8)
        }
    };


}
