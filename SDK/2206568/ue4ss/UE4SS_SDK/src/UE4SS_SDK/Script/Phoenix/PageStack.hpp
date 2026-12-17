#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x38 (unaligned: 0x38, alignment: 0x8)
    class RC_UE4SS_SDK_API UPageStack : public RC::Unreal::UObject
    {
    public:
        // Properties.
        uint8 padding_1[0x10]{}; // 0x28

        // Functions.
        void Reset()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PageStack:Reset", 0)
            UE_CALL_FUNCTION()
        }
        void Push(FString& Widget)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PageStack:Push", 16)
            UE_COPY_PROPERTY_CUSTOM(Widget, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        FString Pop()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PageStack:Pop", 16)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x0)
        }
        FString Peek()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PageStack:Peek", 16)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x0)
        }
        TArray<FString> GetStack()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PageStack:GetStack", 16)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<FString>, 0x0)
        }
    };


}
