#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/BlueprintFunctionLibrary.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API UCFCoreMathHelperFunctionLibrary : public WSDK::UBlueprintFunctionLibrary
    {
    public:
        // Properties.

        // Functions.
        static int64 Int64_SubOne(int64 Value)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/cfcore_ui.CFCoreMathHelperFunctionLibrary:Int64_SubOne", 16)
            UE_SET_STATIC_SELF("/Script/cfcore_ui.Default__CFCoreMathHelperFunctionLibrary")
            UE_COPY_PROPERTY_CUSTOM(Value, int64, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int64, 0x8)
        }
        static int64 Int64_AddOne(int64 Value)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/cfcore_ui.CFCoreMathHelperFunctionLibrary:Int64_AddOne", 16)
            UE_SET_STATIC_SELF("/Script/cfcore_ui.Default__CFCoreMathHelperFunctionLibrary")
            UE_COPY_PROPERTY_CUSTOM(Value, int64, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int64, 0x8)
        }
        static int32 Int32_SubOne(int32 Value)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/cfcore_ui.CFCoreMathHelperFunctionLibrary:Int32_SubOne", 8)
            UE_SET_STATIC_SELF("/Script/cfcore_ui.Default__CFCoreMathHelperFunctionLibrary")
            UE_COPY_PROPERTY_CUSTOM(Value, int32, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x4)
        }
        static int32 Int32_AddOne(int32 Value)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/cfcore_ui.CFCoreMathHelperFunctionLibrary:Int32_AddOne", 8)
            UE_SET_STATIC_SELF("/Script/cfcore_ui.Default__CFCoreMathHelperFunctionLibrary")
            UE_COPY_PROPERTY_CUSTOM(Value, int32, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x4)
        }
    };


}
