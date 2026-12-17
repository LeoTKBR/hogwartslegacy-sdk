#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/BlueprintFunctionLibrary.hpp>

namespace WSDK
{
    class UBTCustomComponent;
    class UObject;

    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API UBTCustomBPFunctionLibrary : public WSDK::UBlueprintFunctionLibrary
    {
    public:
        // Properties.

        // Functions.
        static void EnableBTCustomAction(UObject* InputReceiver, UBTCustomComponent* InputComponent)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/BTCustomRuntime.BTCustomBPFunctionLibrary:EnableBTCustomAction", 16)
            UE_SET_STATIC_SELF("/Script/BTCustomRuntime.Default__BTCustomBPFunctionLibrary")
            UE_COPY_PROPERTY_CUSTOM(InputReceiver, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InputComponent, UBTCustomComponent*, 0x8)
            UE_CALL_STATIC_FUNCTION()
        }
        static void DisableBTCustomAction(UObject* InputReceiver, UBTCustomComponent* InputComponent)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/BTCustomRuntime.BTCustomBPFunctionLibrary:DisableBTCustomAction", 16)
            UE_SET_STATIC_SELF("/Script/BTCustomRuntime.Default__BTCustomBPFunctionLibrary")
            UE_COPY_PROPERTY_CUSTOM(InputReceiver, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InputComponent, UBTCustomComponent*, 0x8)
            UE_CALL_STATIC_FUNCTION()
        }
    };


}
