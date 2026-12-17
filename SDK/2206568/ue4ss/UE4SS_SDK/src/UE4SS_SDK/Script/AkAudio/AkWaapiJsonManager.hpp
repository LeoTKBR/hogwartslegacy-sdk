#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AkAudio/AKWaapiJsonObject.hpp>
#include <UE4SS_SDK/Script/AkAudio/AkWaapiFieldNames.hpp>
#include <UE4SS_SDK/Script/Engine/BlueprintFunctionLibrary.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/FText.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API UAkWaapiJsonManager : public WSDK::UBlueprintFunctionLibrary
    {
    public:
        // Properties.

        // Functions.
        static FAKWaapiJsonObject SetStringField(FAkWaapiFieldNames& FieldName, FString& FieldValue, FAKWaapiJsonObject Target)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AkAudio.AkWaapiJsonManager:SetStringField", 64)
            UE_SET_STATIC_SELF("/Script/AkAudio.Default__AkWaapiJsonManager")
            UE_COPY_PROPERTY_CUSTOM(FieldValue, FString, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(FieldName, FAkWaapiFieldNames, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(FAKWaapiJsonObject, 0x30)
        }
        static FAKWaapiJsonObject SetObjectField(FAkWaapiFieldNames& FieldName, FAKWaapiJsonObject FieldValue, FAKWaapiJsonObject Target)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AkAudio.AkWaapiJsonManager:SetObjectField", 64)
            UE_SET_STATIC_SELF("/Script/AkAudio.Default__AkWaapiJsonManager")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(FieldName, FAkWaapiFieldNames, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(FAKWaapiJsonObject, 0x30)
        }
        static FAKWaapiJsonObject SetNumberField(FAkWaapiFieldNames& FieldName, float FieldValue, FAKWaapiJsonObject Target)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AkAudio.AkWaapiJsonManager:SetNumberField", 56)
            UE_SET_STATIC_SELF("/Script/AkAudio.Default__AkWaapiJsonManager")
            UE_COPY_PROPERTY_CUSTOM(FieldValue, float, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(FieldName, FAkWaapiFieldNames, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(FAKWaapiJsonObject, 0x28)
        }
        static FAKWaapiJsonObject SetBoolField(FAkWaapiFieldNames& FieldName, bool FieldValue, FAKWaapiJsonObject Target)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AkAudio.AkWaapiJsonManager:SetBoolField", 56)
            UE_SET_STATIC_SELF("/Script/AkAudio.Default__AkWaapiJsonManager")
            UE_COPY_PROPERTY_CUSTOM(FieldValue, bool, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(FieldName, FAkWaapiFieldNames, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(FAKWaapiJsonObject, 0x28)
        }
        static FAKWaapiJsonObject SetArrayStringFields(FAkWaapiFieldNames& FieldName, TArray<FString>& FieldStringValues, FAKWaapiJsonObject Target)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AkAudio.AkWaapiJsonManager:SetArrayStringFields", 64)
            UE_SET_STATIC_SELF("/Script/AkAudio.Default__AkWaapiJsonManager")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(FieldName, FAkWaapiFieldNames, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(FieldStringValues, TArray<FString>, 0x10)
            UE_RETURN_PROPERTY_CUSTOM(FAKWaapiJsonObject, 0x30)
        }
        static FAKWaapiJsonObject SetArrayObjectFields(FAkWaapiFieldNames& FieldName, TArray<FAKWaapiJsonObject>& FieldObjectValues, FAKWaapiJsonObject Target)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AkAudio.AkWaapiJsonManager:SetArrayObjectFields", 64)
            UE_SET_STATIC_SELF("/Script/AkAudio.Default__AkWaapiJsonManager")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(FieldName, FAkWaapiFieldNames, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(FieldObjectValues, TArray<FAKWaapiJsonObject>, 0x10)
            UE_RETURN_PROPERTY_CUSTOM(FAKWaapiJsonObject, 0x30)
        }
        static FString GetStringField(FAkWaapiFieldNames& FieldName, FAKWaapiJsonObject Target)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AkAudio.AkWaapiJsonManager:GetStringField", 48)
            UE_SET_STATIC_SELF("/Script/AkAudio.Default__AkWaapiJsonManager")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(FieldName, FAkWaapiFieldNames, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x20)
        }
        static FAKWaapiJsonObject GetObjectField(FAkWaapiFieldNames& FieldName, FAKWaapiJsonObject Target)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AkAudio.AkWaapiJsonManager:GetObjectField", 48)
            UE_SET_STATIC_SELF("/Script/AkAudio.Default__AkWaapiJsonManager")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(FieldName, FAkWaapiFieldNames, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(FAKWaapiJsonObject, 0x20)
        }
        static float GetNumberField(FAkWaapiFieldNames& FieldName, FAKWaapiJsonObject Target)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AkAudio.AkWaapiJsonManager:GetNumberField", 36)
            UE_SET_STATIC_SELF("/Script/AkAudio.Default__AkWaapiJsonManager")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(FieldName, FAkWaapiFieldNames, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(float, 0x20)
        }
        static int32 GetIntegerField(FAkWaapiFieldNames& FieldName, FAKWaapiJsonObject Target)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AkAudio.AkWaapiJsonManager:GetIntegerField", 36)
            UE_SET_STATIC_SELF("/Script/AkAudio.Default__AkWaapiJsonManager")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(FieldName, FAkWaapiFieldNames, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x20)
        }
        static bool GetBoolField(FAkWaapiFieldNames& FieldName, FAKWaapiJsonObject Target)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AkAudio.AkWaapiJsonManager:GetBoolField", 33)
            UE_SET_STATIC_SELF("/Script/AkAudio.Default__AkWaapiJsonManager")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(FieldName, FAkWaapiFieldNames, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x20)
        }
        static TArray<FAKWaapiJsonObject> GetArrayField(FAkWaapiFieldNames& FieldName, FAKWaapiJsonObject Target)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AkAudio.AkWaapiJsonManager:GetArrayField", 48)
            UE_SET_STATIC_SELF("/Script/AkAudio.Default__AkWaapiJsonManager")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(FieldName, FAkWaapiFieldNames, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(TArray<FAKWaapiJsonObject>, 0x20)
        }
        static FText Conv_FAKWaapiJsonObjectToText(FAKWaapiJsonObject INAKWaapiJsonObject)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AkAudio.AkWaapiJsonManager:Conv_FAKWaapiJsonObjectToText", 40)
            UE_SET_STATIC_SELF("/Script/AkAudio.Default__AkWaapiJsonManager")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FText, 0x10)
        }
        static FString Conv_FAKWaapiJsonObjectToString(FAKWaapiJsonObject INAKWaapiJsonObject)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AkAudio.AkWaapiJsonManager:Conv_FAKWaapiJsonObjectToString", 32)
            UE_SET_STATIC_SELF("/Script/AkAudio.Default__AkWaapiJsonManager")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x10)
        }
    };


}
