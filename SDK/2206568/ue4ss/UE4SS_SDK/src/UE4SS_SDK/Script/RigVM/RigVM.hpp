#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Quat.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Transform.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector2D.hpp>
#include <UE4SS_SDK/Script/RigVM/RigVMByteCode.hpp>
#include <UE4SS_SDK/Script/RigVM/RigVMExecuteContext.hpp>
#include <UE4SS_SDK/Script/RigVM/RigVMInstructionArray.hpp>
#include <UE4SS_SDK/Script/RigVM/RigVMMemoryContainer.hpp>
#include <UE4SS_SDK/Script/RigVM/RigVMParameter.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class URigVM;
    class UScriptStruct;

    // Super Size: 0x28
    // Size: 0x2F8 (unaligned: 0x2F8, alignment: 0x8)
    class RC_UE4SS_SDK_API URigVM : public RC::Unreal::UObject
    {
    public:
        // Properties.
        FRigVMMemoryContainer WorkMemoryStorage{}; // 0x28
        uint8 padding_1[0x8]{}; // 0xC8
        FRigVMMemoryContainer LiteralMemoryStorage{}; // 0xD0
        uint8 padding_2[0x8]{}; // 0x170
        FRigVMByteCode ByteCodeStorage{}; // 0x178
        uint8 padding_3[0x8]{}; // 0x1A8
        FRigVMInstructionArray Instructions{}; // 0x1B0
        FRigVMExecuteContext Context{}; // 0x1C0
        TArray<FName> FunctionNamesStorage{}; // 0x218
        uint8 padding_4[0x20]{}; // 0x228
        TArray<FRigVMParameter> Parameters{}; // 0x248
        TMap<FName, int32> ParametersNameMap{}; // 0x258
        uint8 padding_5[0x48]{}; // 0x2A8
        URigVM* DeferredVMToCopy{}; // 0x2F0

        // Functions.
        void SetParameterValueVector2D(FName& InParameterName, FVector2D& InValue, int32 InArrayIndex)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/RigVM.RigVM:SetParameterValueVector2D", 20)
            UE_COPY_PROPERTY_CUSTOM(InArrayIndex, int32, 0x10)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InParameterName, FName, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(InValue, FVector2D, 0x8)
        }
        void SetParameterValueVector(FName& InParameterName, FVector& InValue, int32 InArrayIndex)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/RigVM.RigVM:SetParameterValueVector", 24)
            UE_COPY_PROPERTY_CUSTOM(InArrayIndex, int32, 0x14)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InParameterName, FName, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(InValue, FVector, 0x8)
        }
        void SetParameterValueTransform(FName& InParameterName, FTransform& InValue, int32 InArrayIndex)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/RigVM.RigVM:SetParameterValueTransform", 68)
            UE_COPY_PROPERTY_CUSTOM(InArrayIndex, int32, 0x40)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InParameterName, FName, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(InValue, FTransform, 0x10)
        }
        void SetParameterValueString(FName& InParameterName, FString& InValue, int32 InArrayIndex)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/RigVM.RigVM:SetParameterValueString", 28)
            UE_COPY_PROPERTY_CUSTOM(InValue, FString, 0x8)
            UE_COPY_PROPERTY_CUSTOM(InArrayIndex, int32, 0x18)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InParameterName, FName, 0x0)
        }
        void SetParameterValueQuat(FName& InParameterName, FQuat& InValue, int32 InArrayIndex)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/RigVM.RigVM:SetParameterValueQuat", 36)
            UE_COPY_PROPERTY_CUSTOM(InArrayIndex, int32, 0x20)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InParameterName, FName, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(InValue, FQuat, 0x10)
        }
        void SetParameterValueName(FName& InParameterName, FName& InValue, int32 InArrayIndex)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/RigVM.RigVM:SetParameterValueName", 20)
            UE_COPY_PROPERTY_CUSTOM(InArrayIndex, int32, 0x10)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InParameterName, FName, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(InValue, FName, 0x8)
        }
        void SetParameterValueInt(FName& InParameterName, int32 InValue, int32 InArrayIndex)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/RigVM.RigVM:SetParameterValueInt", 16)
            UE_COPY_PROPERTY_CUSTOM(InValue, int32, 0x8)
            UE_COPY_PROPERTY_CUSTOM(InArrayIndex, int32, 0xC)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InParameterName, FName, 0x0)
        }
        void SetParameterValueFloat(FName& InParameterName, float InValue, int32 InArrayIndex)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/RigVM.RigVM:SetParameterValueFloat", 16)
            UE_COPY_PROPERTY_CUSTOM(InValue, float, 0x8)
            UE_COPY_PROPERTY_CUSTOM(InArrayIndex, int32, 0xC)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InParameterName, FName, 0x0)
        }
        void SetParameterValueBool(FName& InParameterName, bool InValue, int32 InArrayIndex)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/RigVM.RigVM:SetParameterValueBool", 16)
            UE_COPY_PROPERTY_CUSTOM(InValue, bool, 0x8)
            UE_COPY_PROPERTY_CUSTOM(InArrayIndex, int32, 0xC)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InParameterName, FName, 0x0)
        }
        FString GetRigVMFunctionName(int32 InFunctionIndex)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/RigVM.RigVM:GetRigVMFunctionName", 24)
            UE_COPY_PROPERTY_CUSTOM(InFunctionIndex, int32, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x8)
        }
        FVector2D GetParameterValueVector2D(FName& InParameterName, int32 InArrayIndex)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/RigVM.RigVM:GetParameterValueVector2D", 20)
            UE_COPY_PROPERTY_CUSTOM(InArrayIndex, int32, 0x8)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InParameterName, FName, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(FVector2D, 0xC)
        }
        FVector GetParameterValueVector(FName& InParameterName, int32 InArrayIndex)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/RigVM.RigVM:GetParameterValueVector", 24)
            UE_COPY_PROPERTY_CUSTOM(InArrayIndex, int32, 0x8)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InParameterName, FName, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0xC)
        }
        FTransform GetParameterValueTransform(FName& InParameterName, int32 InArrayIndex)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/RigVM.RigVM:GetParameterValueTransform", 64)
            UE_COPY_PROPERTY_CUSTOM(InArrayIndex, int32, 0x8)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InParameterName, FName, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(FTransform, 0x10)
        }
        FString GetParameterValueString(FName& InParameterName, int32 InArrayIndex)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/RigVM.RigVM:GetParameterValueString", 32)
            UE_COPY_PROPERTY_CUSTOM(InArrayIndex, int32, 0x8)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InParameterName, FName, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x10)
        }
        FQuat GetParameterValueQuat(FName& InParameterName, int32 InArrayIndex)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/RigVM.RigVM:GetParameterValueQuat", 32)
            UE_COPY_PROPERTY_CUSTOM(InArrayIndex, int32, 0x8)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InParameterName, FName, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(FQuat, 0x10)
        }
        FName GetParameterValueName(FName& InParameterName, int32 InArrayIndex)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/RigVM.RigVM:GetParameterValueName", 20)
            UE_COPY_PROPERTY_CUSTOM(InArrayIndex, int32, 0x8)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InParameterName, FName, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(FName, 0xC)
        }
        int32 GetParameterValueInt(FName& InParameterName, int32 InArrayIndex)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/RigVM.RigVM:GetParameterValueInt", 16)
            UE_COPY_PROPERTY_CUSTOM(InArrayIndex, int32, 0x8)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InParameterName, FName, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(int32, 0xC)
        }
        float GetParameterValueFloat(FName& InParameterName, int32 InArrayIndex)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/RigVM.RigVM:GetParameterValueFloat", 16)
            UE_COPY_PROPERTY_CUSTOM(InArrayIndex, int32, 0x8)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InParameterName, FName, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(float, 0xC)
        }
        bool GetParameterValueBool(FName& InParameterName, int32 InArrayIndex)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/RigVM.RigVM:GetParameterValueBool", 13)
            UE_COPY_PROPERTY_CUSTOM(InArrayIndex, int32, 0x8)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InParameterName, FName, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0xC)
        }
        int32 GetParameterArraySize(FName& InParameterName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/RigVM.RigVM:GetParameterArraySize", 12)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InParameterName, FName, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x8)
        }
        bool Execute(FName& InEntryName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/RigVM.RigVM:Execute", 9)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InEntryName, FName, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        int32 AddRigVMFunction(UScriptStruct* InRigVMStruct, FName& InMethodName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/RigVM.RigVM:AddRigVMFunction", 20)
            UE_COPY_PROPERTY_CUSTOM(InRigVMStruct, UScriptStruct*, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InMethodName, FName, 0x8)
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x10)
        }
    };


}
