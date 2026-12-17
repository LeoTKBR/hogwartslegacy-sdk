#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Quat.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector2D.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector4.hpp>
#include <UE4SS_SDK/Script/Engine/BlueprintFunctionLibrary.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class UNiagaraComponent;

    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API UNiagaraDataInterfaceArrayFunctionLibrary : public WSDK::UBlueprintFunctionLibrary
    {
    public:
        // Properties.

        // Functions.
        static void SetNiagaraArrayVectorValue(UNiagaraComponent* NiagaraSystem, FName OverrideName, int32 Index, FVector& Value, bool bSizeToFit)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Niagara.NiagaraDataInterfaceArrayFunctionLibrary:SetNiagaraArrayVectorValue", 33)
            UE_SET_STATIC_SELF("/Script/Niagara.Default__NiagaraDataInterfaceArrayFunctionLibrary")
            UE_COPY_PROPERTY_CUSTOM(NiagaraSystem, UNiagaraComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(OverrideName, FName, 0x8)
            UE_COPY_PROPERTY_CUSTOM(Index, int32, 0x10)
            UE_COPY_PROPERTY_CUSTOM(bSizeToFit, bool, 0x20)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Value, FVector, 0x14)
        }
        static void SetNiagaraArrayVector4Value(UNiagaraComponent* NiagaraSystem, FName OverrideName, int32 Index, FVector4& Value, bool bSizeToFit)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Niagara.NiagaraDataInterfaceArrayFunctionLibrary:SetNiagaraArrayVector4Value", 49)
            UE_SET_STATIC_SELF("/Script/Niagara.Default__NiagaraDataInterfaceArrayFunctionLibrary")
            UE_COPY_PROPERTY_CUSTOM(NiagaraSystem, UNiagaraComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(OverrideName, FName, 0x8)
            UE_COPY_PROPERTY_CUSTOM(Index, int32, 0x10)
            UE_COPY_PROPERTY_CUSTOM(bSizeToFit, bool, 0x30)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Value, FVector4, 0x20)
        }
        static void SetNiagaraArrayVector4(UNiagaraComponent* NiagaraSystem, FName OverrideName, TArray<FVector4>& ArrayData)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Niagara.NiagaraDataInterfaceArrayFunctionLibrary:SetNiagaraArrayVector4", 32)
            UE_SET_STATIC_SELF("/Script/Niagara.Default__NiagaraDataInterfaceArrayFunctionLibrary")
            UE_COPY_PROPERTY_CUSTOM(NiagaraSystem, UNiagaraComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(OverrideName, FName, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ArrayData, TArray<FVector4>, 0x10)
        }
        static void SetNiagaraArrayVector2DValue(UNiagaraComponent* NiagaraSystem, FName OverrideName, int32 Index, FVector2D& Value, bool bSizeToFit)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Niagara.NiagaraDataInterfaceArrayFunctionLibrary:SetNiagaraArrayVector2DValue", 29)
            UE_SET_STATIC_SELF("/Script/Niagara.Default__NiagaraDataInterfaceArrayFunctionLibrary")
            UE_COPY_PROPERTY_CUSTOM(NiagaraSystem, UNiagaraComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(OverrideName, FName, 0x8)
            UE_COPY_PROPERTY_CUSTOM(Index, int32, 0x10)
            UE_COPY_PROPERTY_CUSTOM(bSizeToFit, bool, 0x1C)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Value, FVector2D, 0x14)
        }
        static void SetNiagaraArrayVector2D(UNiagaraComponent* NiagaraSystem, FName OverrideName, TArray<FVector2D>& ArrayData)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Niagara.NiagaraDataInterfaceArrayFunctionLibrary:SetNiagaraArrayVector2D", 32)
            UE_SET_STATIC_SELF("/Script/Niagara.Default__NiagaraDataInterfaceArrayFunctionLibrary")
            UE_COPY_PROPERTY_CUSTOM(NiagaraSystem, UNiagaraComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(OverrideName, FName, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ArrayData, TArray<FVector2D>, 0x10)
        }
        static void SetNiagaraArrayVector(UNiagaraComponent* NiagaraSystem, FName OverrideName, TArray<FVector>& ArrayData)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Niagara.NiagaraDataInterfaceArrayFunctionLibrary:SetNiagaraArrayVector", 32)
            UE_SET_STATIC_SELF("/Script/Niagara.Default__NiagaraDataInterfaceArrayFunctionLibrary")
            UE_COPY_PROPERTY_CUSTOM(NiagaraSystem, UNiagaraComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(OverrideName, FName, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ArrayData, TArray<FVector>, 0x10)
        }
        static void SetNiagaraArrayQuatValue(UNiagaraComponent* NiagaraSystem, FName OverrideName, int32 Index, FQuat& Value, bool bSizeToFit)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Niagara.NiagaraDataInterfaceArrayFunctionLibrary:SetNiagaraArrayQuatValue", 49)
            UE_SET_STATIC_SELF("/Script/Niagara.Default__NiagaraDataInterfaceArrayFunctionLibrary")
            UE_COPY_PROPERTY_CUSTOM(NiagaraSystem, UNiagaraComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(OverrideName, FName, 0x8)
            UE_COPY_PROPERTY_CUSTOM(Index, int32, 0x10)
            UE_COPY_PROPERTY_CUSTOM(bSizeToFit, bool, 0x30)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Value, FQuat, 0x20)
        }
        static void SetNiagaraArrayQuat(UNiagaraComponent* NiagaraSystem, FName OverrideName, TArray<FQuat>& ArrayData)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Niagara.NiagaraDataInterfaceArrayFunctionLibrary:SetNiagaraArrayQuat", 32)
            UE_SET_STATIC_SELF("/Script/Niagara.Default__NiagaraDataInterfaceArrayFunctionLibrary")
            UE_COPY_PROPERTY_CUSTOM(NiagaraSystem, UNiagaraComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(OverrideName, FName, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ArrayData, TArray<FQuat>, 0x10)
        }
        static void SetNiagaraArrayInt32Value(UNiagaraComponent* NiagaraSystem, FName OverrideName, int32 Index, int32 Value, bool bSizeToFit)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Niagara.NiagaraDataInterfaceArrayFunctionLibrary:SetNiagaraArrayInt32Value", 25)
            UE_SET_STATIC_SELF("/Script/Niagara.Default__NiagaraDataInterfaceArrayFunctionLibrary")
            UE_COPY_PROPERTY_CUSTOM(NiagaraSystem, UNiagaraComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(OverrideName, FName, 0x8)
            UE_COPY_PROPERTY_CUSTOM(Index, int32, 0x10)
            UE_COPY_PROPERTY_CUSTOM(Value, int32, 0x14)
            UE_COPY_PROPERTY_CUSTOM(bSizeToFit, bool, 0x18)
            UE_CALL_STATIC_FUNCTION()
        }
        static void SetNiagaraArrayInt32(UNiagaraComponent* NiagaraSystem, FName OverrideName, TArray<int32>& ArrayData)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Niagara.NiagaraDataInterfaceArrayFunctionLibrary:SetNiagaraArrayInt32", 32)
            UE_SET_STATIC_SELF("/Script/Niagara.Default__NiagaraDataInterfaceArrayFunctionLibrary")
            UE_COPY_PROPERTY_CUSTOM(NiagaraSystem, UNiagaraComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(OverrideName, FName, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ArrayData, TArray<int32>, 0x10)
        }
        static void SetNiagaraArrayFloatValue(UNiagaraComponent* NiagaraSystem, FName OverrideName, int32 Index, float Value, bool bSizeToFit)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Niagara.NiagaraDataInterfaceArrayFunctionLibrary:SetNiagaraArrayFloatValue", 25)
            UE_SET_STATIC_SELF("/Script/Niagara.Default__NiagaraDataInterfaceArrayFunctionLibrary")
            UE_COPY_PROPERTY_CUSTOM(NiagaraSystem, UNiagaraComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(OverrideName, FName, 0x8)
            UE_COPY_PROPERTY_CUSTOM(Index, int32, 0x10)
            UE_COPY_PROPERTY_CUSTOM(Value, float, 0x14)
            UE_COPY_PROPERTY_CUSTOM(bSizeToFit, bool, 0x18)
            UE_CALL_STATIC_FUNCTION()
        }
        static void SetNiagaraArrayFloat(UNiagaraComponent* NiagaraSystem, FName OverrideName, TArray<float>& ArrayData)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Niagara.NiagaraDataInterfaceArrayFunctionLibrary:SetNiagaraArrayFloat", 32)
            UE_SET_STATIC_SELF("/Script/Niagara.Default__NiagaraDataInterfaceArrayFunctionLibrary")
            UE_COPY_PROPERTY_CUSTOM(NiagaraSystem, UNiagaraComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(OverrideName, FName, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ArrayData, TArray<float>, 0x10)
        }
        static void SetNiagaraArrayColorValue(UNiagaraComponent* NiagaraSystem, FName OverrideName, int32 Index, FLinearColor& Value, bool bSizeToFit)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Niagara.NiagaraDataInterfaceArrayFunctionLibrary:SetNiagaraArrayColorValue", 37)
            UE_SET_STATIC_SELF("/Script/Niagara.Default__NiagaraDataInterfaceArrayFunctionLibrary")
            UE_COPY_PROPERTY_CUSTOM(NiagaraSystem, UNiagaraComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(OverrideName, FName, 0x8)
            UE_COPY_PROPERTY_CUSTOM(Index, int32, 0x10)
            UE_COPY_PROPERTY_CUSTOM(bSizeToFit, bool, 0x24)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Value, FLinearColor, 0x14)
        }
        static void SetNiagaraArrayColor(UNiagaraComponent* NiagaraSystem, FName OverrideName, TArray<FLinearColor>& ArrayData)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Niagara.NiagaraDataInterfaceArrayFunctionLibrary:SetNiagaraArrayColor", 32)
            UE_SET_STATIC_SELF("/Script/Niagara.Default__NiagaraDataInterfaceArrayFunctionLibrary")
            UE_COPY_PROPERTY_CUSTOM(NiagaraSystem, UNiagaraComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(OverrideName, FName, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ArrayData, TArray<FLinearColor>, 0x10)
        }
        static void SetNiagaraArrayBoolValue(UNiagaraComponent* NiagaraSystem, FName OverrideName, int32 Index, bool& Value, bool bSizeToFit)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Niagara.NiagaraDataInterfaceArrayFunctionLibrary:SetNiagaraArrayBoolValue", 22)
            UE_SET_STATIC_SELF("/Script/Niagara.Default__NiagaraDataInterfaceArrayFunctionLibrary")
            UE_COPY_PROPERTY_CUSTOM(NiagaraSystem, UNiagaraComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(OverrideName, FName, 0x8)
            UE_COPY_PROPERTY_CUSTOM(Index, int32, 0x10)
            UE_COPY_PROPERTY_CUSTOM(bSizeToFit, bool, 0x15)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Value, bool, 0x14)
        }
        static void SetNiagaraArrayBool(UNiagaraComponent* NiagaraSystem, FName OverrideName, TArray<bool>& ArrayData)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Niagara.NiagaraDataInterfaceArrayFunctionLibrary:SetNiagaraArrayBool", 32)
            UE_SET_STATIC_SELF("/Script/Niagara.Default__NiagaraDataInterfaceArrayFunctionLibrary")
            UE_COPY_PROPERTY_CUSTOM(NiagaraSystem, UNiagaraComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(OverrideName, FName, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ArrayData, TArray<bool>, 0x10)
        }
        static FVector GetNiagaraArrayVectorValue(UNiagaraComponent* NiagaraSystem, FName OverrideName, int32 Index)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Niagara.NiagaraDataInterfaceArrayFunctionLibrary:GetNiagaraArrayVectorValue", 32)
            UE_SET_STATIC_SELF("/Script/Niagara.Default__NiagaraDataInterfaceArrayFunctionLibrary")
            UE_COPY_PROPERTY_CUSTOM(NiagaraSystem, UNiagaraComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(OverrideName, FName, 0x8)
            UE_COPY_PROPERTY_CUSTOM(Index, int32, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x14)
        }
        static FVector4 GetNiagaraArrayVector4Value(UNiagaraComponent* NiagaraSystem, FName OverrideName, int32 Index)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Niagara.NiagaraDataInterfaceArrayFunctionLibrary:GetNiagaraArrayVector4Value", 48)
            UE_SET_STATIC_SELF("/Script/Niagara.Default__NiagaraDataInterfaceArrayFunctionLibrary")
            UE_COPY_PROPERTY_CUSTOM(NiagaraSystem, UNiagaraComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(OverrideName, FName, 0x8)
            UE_COPY_PROPERTY_CUSTOM(Index, int32, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector4, 0x20)
        }
        static TArray<FVector4> GetNiagaraArrayVector4(UNiagaraComponent* NiagaraSystem, FName OverrideName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Niagara.NiagaraDataInterfaceArrayFunctionLibrary:GetNiagaraArrayVector4", 32)
            UE_SET_STATIC_SELF("/Script/Niagara.Default__NiagaraDataInterfaceArrayFunctionLibrary")
            UE_COPY_PROPERTY_CUSTOM(NiagaraSystem, UNiagaraComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(OverrideName, FName, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<FVector4>, 0x10)
        }
        static FVector2D GetNiagaraArrayVector2DValue(UNiagaraComponent* NiagaraSystem, FName OverrideName, int32 Index)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Niagara.NiagaraDataInterfaceArrayFunctionLibrary:GetNiagaraArrayVector2DValue", 28)
            UE_SET_STATIC_SELF("/Script/Niagara.Default__NiagaraDataInterfaceArrayFunctionLibrary")
            UE_COPY_PROPERTY_CUSTOM(NiagaraSystem, UNiagaraComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(OverrideName, FName, 0x8)
            UE_COPY_PROPERTY_CUSTOM(Index, int32, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector2D, 0x14)
        }
        static TArray<FVector2D> GetNiagaraArrayVector2D(UNiagaraComponent* NiagaraSystem, FName OverrideName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Niagara.NiagaraDataInterfaceArrayFunctionLibrary:GetNiagaraArrayVector2D", 32)
            UE_SET_STATIC_SELF("/Script/Niagara.Default__NiagaraDataInterfaceArrayFunctionLibrary")
            UE_COPY_PROPERTY_CUSTOM(NiagaraSystem, UNiagaraComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(OverrideName, FName, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<FVector2D>, 0x10)
        }
        static TArray<FVector> GetNiagaraArrayVector(UNiagaraComponent* NiagaraSystem, FName OverrideName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Niagara.NiagaraDataInterfaceArrayFunctionLibrary:GetNiagaraArrayVector", 32)
            UE_SET_STATIC_SELF("/Script/Niagara.Default__NiagaraDataInterfaceArrayFunctionLibrary")
            UE_COPY_PROPERTY_CUSTOM(NiagaraSystem, UNiagaraComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(OverrideName, FName, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<FVector>, 0x10)
        }
        static FQuat GetNiagaraArrayQuatValue(UNiagaraComponent* NiagaraSystem, FName OverrideName, int32 Index)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Niagara.NiagaraDataInterfaceArrayFunctionLibrary:GetNiagaraArrayQuatValue", 48)
            UE_SET_STATIC_SELF("/Script/Niagara.Default__NiagaraDataInterfaceArrayFunctionLibrary")
            UE_COPY_PROPERTY_CUSTOM(NiagaraSystem, UNiagaraComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(OverrideName, FName, 0x8)
            UE_COPY_PROPERTY_CUSTOM(Index, int32, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FQuat, 0x20)
        }
        static TArray<FQuat> GetNiagaraArrayQuat(UNiagaraComponent* NiagaraSystem, FName OverrideName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Niagara.NiagaraDataInterfaceArrayFunctionLibrary:GetNiagaraArrayQuat", 32)
            UE_SET_STATIC_SELF("/Script/Niagara.Default__NiagaraDataInterfaceArrayFunctionLibrary")
            UE_COPY_PROPERTY_CUSTOM(NiagaraSystem, UNiagaraComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(OverrideName, FName, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<FQuat>, 0x10)
        }
        static int32 GetNiagaraArrayInt32Value(UNiagaraComponent* NiagaraSystem, FName OverrideName, int32 Index)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Niagara.NiagaraDataInterfaceArrayFunctionLibrary:GetNiagaraArrayInt32Value", 24)
            UE_SET_STATIC_SELF("/Script/Niagara.Default__NiagaraDataInterfaceArrayFunctionLibrary")
            UE_COPY_PROPERTY_CUSTOM(NiagaraSystem, UNiagaraComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(OverrideName, FName, 0x8)
            UE_COPY_PROPERTY_CUSTOM(Index, int32, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x14)
        }
        static TArray<int32> GetNiagaraArrayInt32(UNiagaraComponent* NiagaraSystem, FName OverrideName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Niagara.NiagaraDataInterfaceArrayFunctionLibrary:GetNiagaraArrayInt32", 32)
            UE_SET_STATIC_SELF("/Script/Niagara.Default__NiagaraDataInterfaceArrayFunctionLibrary")
            UE_COPY_PROPERTY_CUSTOM(NiagaraSystem, UNiagaraComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(OverrideName, FName, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<int32>, 0x10)
        }
        static float GetNiagaraArrayFloatValue(UNiagaraComponent* NiagaraSystem, FName OverrideName, int32 Index)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Niagara.NiagaraDataInterfaceArrayFunctionLibrary:GetNiagaraArrayFloatValue", 24)
            UE_SET_STATIC_SELF("/Script/Niagara.Default__NiagaraDataInterfaceArrayFunctionLibrary")
            UE_COPY_PROPERTY_CUSTOM(NiagaraSystem, UNiagaraComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(OverrideName, FName, 0x8)
            UE_COPY_PROPERTY_CUSTOM(Index, int32, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x14)
        }
        static TArray<float> GetNiagaraArrayFloat(UNiagaraComponent* NiagaraSystem, FName OverrideName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Niagara.NiagaraDataInterfaceArrayFunctionLibrary:GetNiagaraArrayFloat", 32)
            UE_SET_STATIC_SELF("/Script/Niagara.Default__NiagaraDataInterfaceArrayFunctionLibrary")
            UE_COPY_PROPERTY_CUSTOM(NiagaraSystem, UNiagaraComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(OverrideName, FName, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<float>, 0x10)
        }
        static FLinearColor GetNiagaraArrayColorValue(UNiagaraComponent* NiagaraSystem, FName OverrideName, int32 Index)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Niagara.NiagaraDataInterfaceArrayFunctionLibrary:GetNiagaraArrayColorValue", 36)
            UE_SET_STATIC_SELF("/Script/Niagara.Default__NiagaraDataInterfaceArrayFunctionLibrary")
            UE_COPY_PROPERTY_CUSTOM(NiagaraSystem, UNiagaraComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(OverrideName, FName, 0x8)
            UE_COPY_PROPERTY_CUSTOM(Index, int32, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FLinearColor, 0x14)
        }
        static TArray<FLinearColor> GetNiagaraArrayColor(UNiagaraComponent* NiagaraSystem, FName OverrideName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Niagara.NiagaraDataInterfaceArrayFunctionLibrary:GetNiagaraArrayColor", 32)
            UE_SET_STATIC_SELF("/Script/Niagara.Default__NiagaraDataInterfaceArrayFunctionLibrary")
            UE_COPY_PROPERTY_CUSTOM(NiagaraSystem, UNiagaraComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(OverrideName, FName, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<FLinearColor>, 0x10)
        }
        static bool GetNiagaraArrayBoolValue(UNiagaraComponent* NiagaraSystem, FName OverrideName, int32 Index)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Niagara.NiagaraDataInterfaceArrayFunctionLibrary:GetNiagaraArrayBoolValue", 21)
            UE_SET_STATIC_SELF("/Script/Niagara.Default__NiagaraDataInterfaceArrayFunctionLibrary")
            UE_COPY_PROPERTY_CUSTOM(NiagaraSystem, UNiagaraComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(OverrideName, FName, 0x8)
            UE_COPY_PROPERTY_CUSTOM(Index, int32, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x14)
        }
        static TArray<bool> GetNiagaraArrayBool(UNiagaraComponent* NiagaraSystem, FName OverrideName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Niagara.NiagaraDataInterfaceArrayFunctionLibrary:GetNiagaraArrayBool", 32)
            UE_SET_STATIC_SELF("/Script/Niagara.Default__NiagaraDataInterfaceArrayFunctionLibrary")
            UE_COPY_PROPERTY_CUSTOM(NiagaraSystem, UNiagaraComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(OverrideName, FName, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<bool>, 0x10)
        }
    };


}
