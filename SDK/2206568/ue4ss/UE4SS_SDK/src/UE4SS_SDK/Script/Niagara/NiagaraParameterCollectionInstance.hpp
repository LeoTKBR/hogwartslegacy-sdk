#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Quat.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector2D.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector4.hpp>
#include <UE4SS_SDK/Script/Niagara/NiagaraParameterStore.hpp>
#include <UE4SS_SDK/Script/Niagara/NiagaraVariable.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class UNiagaraParameterCollection;

    // Super Size: 0x28
    // Size: 0xE0 (unaligned: 0xE0, alignment: 0x8)
    class RC_UE4SS_SDK_API UNiagaraParameterCollectionInstance : public RC::Unreal::UObject
    {
    public:
        // Properties.
        UNiagaraParameterCollection* Collection{}; // 0x28
        TArray<FNiagaraVariable> OverridenParameters{}; // 0x30
        FNiagaraParameterStore ParameterStorage{}; // 0x40
        uint8 padding_1[0x28]{}; // 0xB8

        // Functions.
        void SetVectorParameter(FString& InVariableName, FVector InValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Niagara.NiagaraParameterCollectionInstance:SetVectorParameter", 28)
            UE_COPY_PROPERTY_CUSTOM(InVariableName, FString, 0x0)
            UE_COPY_VECTOR(InValue, 0x10)
            UE_CALL_FUNCTION()
        }
        void SetVector4Parameter(FString& InVariableName, FVector4& InValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Niagara.NiagaraParameterCollectionInstance:SetVector4Parameter", 32)
            UE_COPY_PROPERTY_CUSTOM(InVariableName, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InValue, FVector4, 0x10)
        }
        void SetVector2DParameter(FString& InVariableName, FVector2D InValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Niagara.NiagaraParameterCollectionInstance:SetVector2DParameter", 24)
            UE_COPY_PROPERTY_CUSTOM(InVariableName, FString, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, InValue.X, 0x10, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, InValue.Y, 0x10, 0x4)
            UE_CALL_FUNCTION()
        }
        void SetQuatParameter(FString& InVariableName, FQuat& InValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Niagara.NiagaraParameterCollectionInstance:SetQuatParameter", 32)
            UE_COPY_PROPERTY_CUSTOM(InVariableName, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InValue, FQuat, 0x10)
        }
        void SetIntParameter(FString& InVariableName, int32 InValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Niagara.NiagaraParameterCollectionInstance:SetIntParameter", 20)
            UE_COPY_PROPERTY_CUSTOM(InVariableName, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InValue, int32, 0x10)
            UE_CALL_FUNCTION()
        }
        void SetFloatParameter(FString& InVariableName, float InValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Niagara.NiagaraParameterCollectionInstance:SetFloatParameter", 20)
            UE_COPY_PROPERTY_CUSTOM(InVariableName, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InValue, float, 0x10)
            UE_CALL_FUNCTION()
        }
        void SetColorParameter(FString& InVariableName, FLinearColor InValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Niagara.NiagaraParameterCollectionInstance:SetColorParameter", 32)
            UE_COPY_PROPERTY_CUSTOM(InVariableName, FString, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, InValue.R, 0x10, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, InValue.G, 0x10, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, InValue.b, 0x10, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, InValue.A, 0x10, 0xC)
            UE_CALL_FUNCTION()
        }
        void SetBoolParameter(FString& InVariableName, bool InValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Niagara.NiagaraParameterCollectionInstance:SetBoolParameter", 17)
            UE_COPY_PROPERTY_CUSTOM(InVariableName, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InValue, bool, 0x10)
            UE_CALL_FUNCTION()
        }
        FVector GetVectorParameter(FString& InVariableName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Niagara.NiagaraParameterCollectionInstance:GetVectorParameter", 28)
            UE_COPY_PROPERTY_CUSTOM(InVariableName, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x10)
        }
        FVector4 GetVector4Parameter(FString& InVariableName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Niagara.NiagaraParameterCollectionInstance:GetVector4Parameter", 32)
            UE_COPY_PROPERTY_CUSTOM(InVariableName, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector4, 0x10)
        }
        FVector2D GetVector2DParameter(FString& InVariableName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Niagara.NiagaraParameterCollectionInstance:GetVector2DParameter", 24)
            UE_COPY_PROPERTY_CUSTOM(InVariableName, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector2D, 0x10)
        }
        FQuat GetQuatParameter(FString& InVariableName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Niagara.NiagaraParameterCollectionInstance:GetQuatParameter", 32)
            UE_COPY_PROPERTY_CUSTOM(InVariableName, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FQuat, 0x10)
        }
        int32 GetIntParameter(FString& InVariableName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Niagara.NiagaraParameterCollectionInstance:GetIntParameter", 20)
            UE_COPY_PROPERTY_CUSTOM(InVariableName, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x10)
        }
        float GetFloatParameter(FString& InVariableName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Niagara.NiagaraParameterCollectionInstance:GetFloatParameter", 20)
            UE_COPY_PROPERTY_CUSTOM(InVariableName, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x10)
        }
        FLinearColor GetColorParameter(FString& InVariableName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Niagara.NiagaraParameterCollectionInstance:GetColorParameter", 32)
            UE_COPY_PROPERTY_CUSTOM(InVariableName, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FLinearColor, 0x10)
        }
        bool GetBoolParameter(FString& InVariableName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Niagara.NiagaraParameterCollectionInstance:GetBoolParameter", 17)
            UE_COPY_PROPERTY_CUSTOM(InVariableName, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
    };


}
