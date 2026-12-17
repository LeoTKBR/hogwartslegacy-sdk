#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Guid.hpp>
#include <UE4SS_SDK/Script/Engine/BlueprintFunctionLibrary.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API UKismetGuidLibrary : public WSDK::UBlueprintFunctionLibrary
    {
    public:
        // Properties.

        // Functions.
        static void Parse_StringToGuid(FString& GuidString, FGuid& OutGuid, bool& Success)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetGuidLibrary:Parse_StringToGuid", 33)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetGuidLibrary")
            UE_COPY_PROPERTY_CUSTOM(GuidString, FString, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutGuid, FGuid, 0x10)
            UE_COPY_OUT_PROPERTY_CUSTOM(Success, bool, 0x20)
        }
        static bool NotEqual_GuidGuid(FGuid& A, FGuid& b)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetGuidLibrary:NotEqual_GuidGuid", 33)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetGuidLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(A, FGuid, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(b, FGuid, 0x10)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x20)
        }
        static FGuid NewGuid()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetGuidLibrary:NewGuid", 16)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetGuidLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FGuid, 0x0)
        }
        static bool IsValid_Guid(FGuid& InGuid)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetGuidLibrary:IsValid_Guid", 17)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetGuidLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InGuid, FGuid, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        static void Invalidate_Guid(FGuid& InGuid)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetGuidLibrary:Invalidate_Guid", 16)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetGuidLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InGuid, FGuid, 0x0)
        }
        static bool EqualEqual_GuidGuid(FGuid& A, FGuid& b)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetGuidLibrary:EqualEqual_GuidGuid", 33)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetGuidLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(A, FGuid, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(b, FGuid, 0x10)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x20)
        }
        static FString Conv_GuidToString(FGuid& InGuid)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetGuidLibrary:Conv_GuidToString", 32)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetGuidLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InGuid, FGuid, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x10)
        }
    };


}
