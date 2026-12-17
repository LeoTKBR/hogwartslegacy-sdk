#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class UMastermindJsonObject;

    // Super Size: 0x28
    // Size: 0x78 (unaligned: 0x78, alignment: 0x8)
    class RC_UE4SS_SDK_API UMastermindJsonObject : public RC::Unreal::UObject
    {
    public:
        // Properties.
        uint8 padding_1[0x50]{}; // 0x28

        // Functions.
        FString ToJsonString()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Mastermind.MastermindJsonObject:ToJsonString", 16)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x0)
        }
        void SetStringListField(FString& InKey, TArray<FString>& InValues)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Mastermind.MastermindJsonObject:SetStringListField", 32)
            UE_COPY_PROPERTY_CUSTOM(InKey, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InValues, TArray<FString>, 0x10)
        }
        void SetStringField(FString& InKey, FString& InValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Mastermind.MastermindJsonObject:SetStringField", 32)
            UE_COPY_PROPERTY_CUSTOM(InKey, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InValue, FString, 0x10)
            UE_CALL_FUNCTION()
        }
        void SetObjectListField(FString& InKey, TArray<UMastermindJsonObject*>& InValues)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Mastermind.MastermindJsonObject:SetObjectListField", 32)
            UE_COPY_PROPERTY_CUSTOM(InKey, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InValues, TArray<UMastermindJsonObject*>, 0x10)
        }
        void SetObjectField(FString& InKey, UMastermindJsonObject* InValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Mastermind.MastermindJsonObject:SetObjectField", 24)
            UE_COPY_PROPERTY_CUSTOM(InKey, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InValue, UMastermindJsonObject*, 0x10)
            UE_CALL_FUNCTION()
        }
        void SetNumberListField(FString& InKey, TArray<float>& InValues)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Mastermind.MastermindJsonObject:SetNumberListField", 32)
            UE_COPY_PROPERTY_CUSTOM(InKey, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InValues, TArray<float>, 0x10)
        }
        void SetNumberField(FString& InKey, float InValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Mastermind.MastermindJsonObject:SetNumberField", 20)
            UE_COPY_PROPERTY_CUSTOM(InKey, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InValue, float, 0x10)
            UE_CALL_FUNCTION()
        }
        void SetNullField(FString& InKey)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Mastermind.MastermindJsonObject:SetNullField", 16)
            UE_COPY_PROPERTY_CUSTOM(InKey, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetBooleanListField(FString& InKey, TArray<bool>& InValues)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Mastermind.MastermindJsonObject:SetBooleanListField", 32)
            UE_COPY_PROPERTY_CUSTOM(InKey, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InValues, TArray<bool>, 0x10)
        }
        void SetBooleanField(FString& InKey, bool InValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Mastermind.MastermindJsonObject:SetBooleanField", 17)
            UE_COPY_PROPERTY_CUSTOM(InKey, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InValue, bool, 0x10)
            UE_CALL_FUNCTION()
        }
        bool HasAnyFields()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Mastermind.MastermindJsonObject:HasAnyFields", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        TArray<FString> GetStringListFieldOrDefault(FString& InKey, bool& bOutHasField)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Mastermind.MastermindJsonObject:GetStringListFieldOrDefault", 40)
            UE_COPY_PROPERTY_CUSTOM(InKey, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bOutHasField, bool, 0x10)
            UE_RETURN_PROPERTY_CUSTOM(TArray<FString>, 0x18)
        }
        FString GetStringFieldOrDefault(FString& InKey, bool& bOutHasField)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Mastermind.MastermindJsonObject:GetStringFieldOrDefault", 40)
            UE_COPY_PROPERTY_CUSTOM(InKey, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bOutHasField, bool, 0x10)
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x18)
        }
        TArray<UMastermindJsonObject*> GetObjectListFieldOrDefault(FString& InKey, bool& bOutHasField)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Mastermind.MastermindJsonObject:GetObjectListFieldOrDefault", 40)
            UE_COPY_PROPERTY_CUSTOM(InKey, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bOutHasField, bool, 0x10)
            UE_RETURN_PROPERTY_CUSTOM(TArray<UMastermindJsonObject*>, 0x18)
        }
        UMastermindJsonObject* GetObjectFieldOrDefault(FString& InKey, bool& bOutHasField)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Mastermind.MastermindJsonObject:GetObjectFieldOrDefault", 32)
            UE_COPY_PROPERTY_CUSTOM(InKey, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bOutHasField, bool, 0x10)
            UE_RETURN_PROPERTY_CUSTOM(UMastermindJsonObject*, 0x18)
        }
        TArray<float> GetNumberListFieldOrDefault(FString& InKey, bool& bOutHasField)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Mastermind.MastermindJsonObject:GetNumberListFieldOrDefault", 40)
            UE_COPY_PROPERTY_CUSTOM(InKey, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bOutHasField, bool, 0x10)
            UE_RETURN_PROPERTY_CUSTOM(TArray<float>, 0x18)
        }
        float GetNumberFieldOrDefault(FString& InKey, bool& bOutHasField)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Mastermind.MastermindJsonObject:GetNumberFieldOrDefault", 24)
            UE_COPY_PROPERTY_CUSTOM(InKey, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bOutHasField, bool, 0x10)
            UE_RETURN_PROPERTY_CUSTOM(float, 0x14)
        }
        TArray<bool> GetBooleanListFieldOrDefault(FString& InKey, bool& bOutHasField)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Mastermind.MastermindJsonObject:GetBooleanListFieldOrDefault", 40)
            UE_COPY_PROPERTY_CUSTOM(InKey, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bOutHasField, bool, 0x10)
            UE_RETURN_PROPERTY_CUSTOM(TArray<bool>, 0x18)
        }
        bool GetBooleanFieldOrDefault(FString& InKey, bool& bOutHasField)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Mastermind.MastermindJsonObject:GetBooleanFieldOrDefault", 18)
            UE_COPY_PROPERTY_CUSTOM(InKey, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bOutHasField, bool, 0x10)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x11)
        }
    };


}
