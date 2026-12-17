#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x80 (unaligned: 0x80, alignment: 0x8)
    class RC_UE4SS_SDK_API UMediaSource : public RC::Unreal::UObject
    {
    public:
        // Properties.
        uint8 padding_1[0x58]{}; // 0x28

        // Functions.
        bool Validate()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MediaAssets.MediaSource:Validate", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        void SetMediaOptionString(FName& Key, FString& Value)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MediaAssets.MediaSource:SetMediaOptionString", 24)
            UE_COPY_PROPERTY_CUSTOM(Value, FString, 0x8)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Key, FName, 0x0)
        }
        void SetMediaOptionInt64(FName& Key, int64 Value)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MediaAssets.MediaSource:SetMediaOptionInt64", 16)
            UE_COPY_PROPERTY_CUSTOM(Value, int64, 0x8)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Key, FName, 0x0)
        }
        void SetMediaOptionFloat(FName& Key, float Value)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MediaAssets.MediaSource:SetMediaOptionFloat", 12)
            UE_COPY_PROPERTY_CUSTOM(Value, float, 0x8)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Key, FName, 0x0)
        }
        void SetMediaOptionBool(FName& Key, bool Value)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MediaAssets.MediaSource:SetMediaOptionBool", 9)
            UE_COPY_PROPERTY_CUSTOM(Value, bool, 0x8)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Key, FName, 0x0)
        }
        FString GetUrl()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MediaAssets.MediaSource:GetUrl", 16)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x0)
        }
    };


}
