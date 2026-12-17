#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/BlueprintFunctionLibrary.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class UObject;

    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API UNetPushModelHelpers : public WSDK::UBlueprintFunctionLibrary
    {
    public:
        // Properties.

        // Functions.
        static void MarkPropertyDirtyFromRepIndex(UObject* Object, int32 RepIndex, FName PropertyName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.NetPushModelHelpers:MarkPropertyDirtyFromRepIndex", 20)
            UE_SET_STATIC_SELF("/Script/Engine.Default__NetPushModelHelpers")
            UE_COPY_PROPERTY_CUSTOM(Object, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(RepIndex, int32, 0x8)
            UE_COPY_PROPERTY_CUSTOM(PropertyName, FName, 0xC)
            UE_CALL_STATIC_FUNCTION()
        }
        static void MarkPropertyDirty(UObject* Object, FName PropertyName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.NetPushModelHelpers:MarkPropertyDirty", 16)
            UE_SET_STATIC_SELF("/Script/Engine.Default__NetPushModelHelpers")
            UE_COPY_PROPERTY_CUSTOM(Object, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(PropertyName, FName, 0x8)
            UE_CALL_STATIC_FUNCTION()
        }
    };


}
