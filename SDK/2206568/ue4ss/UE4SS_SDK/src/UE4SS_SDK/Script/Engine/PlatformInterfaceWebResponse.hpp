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
    // Size: 0xB0 (unaligned: 0xB0, alignment: 0x8)
    class RC_UE4SS_SDK_API UPlatformInterfaceWebResponse : public RC::Unreal::UObject
    {
    public:
        // Properties.
        FString OriginalURL{}; // 0x28
        int32 ResponseCode{}; // 0x38
        int32 Tag{}; // 0x3C
        FString StringResponse{}; // 0x40
        TArray<uint8> BinaryResponse{}; // 0x50
        uint8 padding_1[0x50]{}; // 0x60

        // Functions.
        int32 GetNumHeaders()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PlatformInterfaceWebResponse:GetNumHeaders", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x0)
        }
        FString GetHeaderValue(FString& HeaderName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PlatformInterfaceWebResponse:GetHeaderValue", 32)
            UE_COPY_PROPERTY_CUSTOM(HeaderName, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x10)
        }
        void GetHeader(int32 HeaderIndex, FString& Header, FString& Value)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PlatformInterfaceWebResponse:GetHeader", 40)
            UE_COPY_PROPERTY_CUSTOM(HeaderIndex, int32, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Header, FString, 0x8)
            UE_COPY_OUT_PROPERTY_CUSTOM(Value, FString, 0x18)
        }
    };


}
