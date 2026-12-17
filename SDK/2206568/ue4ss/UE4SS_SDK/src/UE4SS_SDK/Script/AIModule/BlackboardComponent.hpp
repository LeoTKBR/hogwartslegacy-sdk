#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Rotator.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/ActorComponent.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class UBlackboardData;
    class UBlackboardKeyType;
    class UBrainComponent;
    class UObject;

    // Super Size: 0xD0
    // Size: 0x1E8 (unaligned: 0x1E8, alignment: 0x8)
    class RC_UE4SS_SDK_API UBlackboardComponent : public WSDK::UActorComponent
    {
    public:
        // Properties.
        uint8 padding_1[0x10]{}; // 0xD0
        UBrainComponent* BrainComp{}; // 0xE0
        UBlackboardData* DefaultBlackboardAsset{}; // 0xE8
        UBlackboardData* BlackboardAsset{}; // 0xF0
        uint8 padding_2[0x20]{}; // 0xF8
        TArray<UBlackboardKeyType*> KeyInstances{}; // 0x118
        uint8 padding_3[0xC0]{}; // 0x128

        // Functions.
        void SetValueAsVector(FName& KeyName, FVector VectorValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AIModule.BlackboardComponent:SetValueAsVector", 20)
            UE_COPY_VECTOR(VectorValue, 0x8)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(KeyName, FName, 0x0)
        }
        void SetValueAsString(FName& KeyName, FString& StringValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AIModule.BlackboardComponent:SetValueAsString", 24)
            UE_COPY_PROPERTY_CUSTOM(StringValue, FString, 0x8)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(KeyName, FName, 0x0)
        }
        void SetValueAsRotator(FName& KeyName, FRotator VectorValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AIModule.BlackboardComponent:SetValueAsRotator", 20)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, VectorValue.Pitch, 0x8, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, VectorValue.Yaw, 0x8, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, VectorValue.Roll, 0x8, 0x8)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(KeyName, FName, 0x0)
        }
        void SetValueAsObject(FName& KeyName, UObject* ObjectValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AIModule.BlackboardComponent:SetValueAsObject", 16)
            UE_COPY_PROPERTY_CUSTOM(ObjectValue, UObject*, 0x8)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(KeyName, FName, 0x0)
        }
        void SetValueAsName(FName& KeyName, FName NameValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AIModule.BlackboardComponent:SetValueAsName", 16)
            UE_COPY_PROPERTY_CUSTOM(NameValue, FName, 0x8)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(KeyName, FName, 0x0)
        }
        void SetValueAsInt(FName& KeyName, int32 IntValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AIModule.BlackboardComponent:SetValueAsInt", 12)
            UE_COPY_PROPERTY_CUSTOM(IntValue, int32, 0x8)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(KeyName, FName, 0x0)
        }
        void SetValueAsFloat(FName& KeyName, float FloatValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AIModule.BlackboardComponent:SetValueAsFloat", 12)
            UE_COPY_PROPERTY_CUSTOM(FloatValue, float, 0x8)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(KeyName, FName, 0x0)
        }
        void SetValueAsEnum(FName& KeyName, uint8 EnumValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AIModule.BlackboardComponent:SetValueAsEnum", 9)
            UE_COPY_PROPERTY_CUSTOM(EnumValue, uint8, 0x8)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(KeyName, FName, 0x0)
        }
        void SetValueAsClass(FName& KeyName, UClass* ClassValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AIModule.BlackboardComponent:SetValueAsClass", 16)
            UE_COPY_PROPERTY_CUSTOM(ClassValue, UClass*, 0x8)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(KeyName, FName, 0x0)
        }
        void SetValueAsBool(FName& KeyName, bool BoolValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AIModule.BlackboardComponent:SetValueAsBool", 9)
            UE_COPY_PROPERTY_CUSTOM(BoolValue, bool, 0x8)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(KeyName, FName, 0x0)
        }
        bool IsVectorValueSet(FName& KeyName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AIModule.BlackboardComponent:IsVectorValueSet", 9)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(KeyName, FName, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        FVector GetValueAsVector(FName& KeyName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AIModule.BlackboardComponent:GetValueAsVector", 20)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(KeyName, FName, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x8)
        }
        FString GetValueAsString(FName& KeyName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AIModule.BlackboardComponent:GetValueAsString", 24)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(KeyName, FName, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x8)
        }
        FRotator GetValueAsRotator(FName& KeyName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AIModule.BlackboardComponent:GetValueAsRotator", 20)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(KeyName, FName, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(FRotator, 0x8)
        }
        UObject* GetValueAsObject(FName& KeyName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AIModule.BlackboardComponent:GetValueAsObject", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(KeyName, FName, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(UObject*, 0x8)
        }
        FName GetValueAsName(FName& KeyName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AIModule.BlackboardComponent:GetValueAsName", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(KeyName, FName, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(FName, 0x8)
        }
        int32 GetValueAsInt(FName& KeyName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AIModule.BlackboardComponent:GetValueAsInt", 12)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(KeyName, FName, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x8)
        }
        float GetValueAsFloat(FName& KeyName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AIModule.BlackboardComponent:GetValueAsFloat", 12)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(KeyName, FName, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(float, 0x8)
        }
        uint8 GetValueAsEnum(FName& KeyName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AIModule.BlackboardComponent:GetValueAsEnum", 9)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(KeyName, FName, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(uint8, 0x8)
        }
        UClass* GetValueAsClass(FName& KeyName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AIModule.BlackboardComponent:GetValueAsClass", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(KeyName, FName, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(UClass*, 0x8)
        }
        bool GetValueAsBool(FName& KeyName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AIModule.BlackboardComponent:GetValueAsBool", 9)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(KeyName, FName, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        bool GetRotationFromEntry(FName& KeyName, FRotator& ResultRotation)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AIModule.BlackboardComponent:GetRotationFromEntry", 21)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(KeyName, FName, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(ResultRotation, FRotator, 0x8)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x14)
        }
        bool GetLocationFromEntry(FName& KeyName, FVector& ResultLocation)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AIModule.BlackboardComponent:GetLocationFromEntry", 21)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(KeyName, FName, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(ResultLocation, FVector, 0x8)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x14)
        }
        void ClearValue(FName& KeyName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AIModule.BlackboardComponent:ClearValue", 8)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(KeyName, FName, 0x0)
        }
    };


}
