#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>
#include <UE4SS_SDK/Script/Engine/MaterialInstance.hpp>
#include <UE4SS_SDK/Script/Engine/MaterialParameterInfo.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class UMaterialInstance;
    class UMaterialInterface;
    class UTexture;

    // Super Size: 0x430
    // Size: 0x480 (unaligned: 0x480, alignment: 0x8)
    class RC_UE4SS_SDK_API UMaterialInstanceDynamic : public WSDK::UMaterialInstance
    {
    public:
        // Properties.
        uint8 padding_1[0x50]{}; // 0x430

        // Functions.
        void SetVectorParameterValueByInfo(FMaterialParameterInfo& ParameterInfo, FLinearColor Value)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.MaterialInstanceDynamic:SetVectorParameterValueByInfo", 32)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Value.R, 0x10, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Value.G, 0x10, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Value.b, 0x10, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Value.A, 0x10, 0xC)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ParameterInfo, FMaterialParameterInfo, 0x0)
        }
        void SetVectorParameterValue(FName ParameterName, FLinearColor Value)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.MaterialInstanceDynamic:SetVectorParameterValue", 24)
            UE_COPY_PROPERTY_CUSTOM(ParameterName, FName, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Value.R, 0x8, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Value.G, 0x8, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Value.b, 0x8, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Value.A, 0x8, 0xC)
            UE_CALL_FUNCTION()
        }
        void SetVectorArrayParameterValueByInfo(FMaterialParameterInfo& ParameterInfo, TArray<FLinearColor>& Values)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.MaterialInstanceDynamic:SetVectorArrayParameterValueByInfo", 32)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ParameterInfo, FMaterialParameterInfo, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(Values, TArray<FLinearColor>, 0x10)
        }
        void SetVectorArrayParameterValue(FName ParameterName, TArray<FLinearColor>& Values)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.MaterialInstanceDynamic:SetVectorArrayParameterValue", 24)
            UE_COPY_PROPERTY_CUSTOM(ParameterName, FName, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Values, TArray<FLinearColor>, 0x8)
        }
        void SetTextureParameterValueByInfo(FMaterialParameterInfo& ParameterInfo, UTexture* Value)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.MaterialInstanceDynamic:SetTextureParameterValueByInfo", 24)
            UE_COPY_PROPERTY_CUSTOM(Value, UTexture*, 0x10)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ParameterInfo, FMaterialParameterInfo, 0x0)
        }
        void SetTextureParameterValue(FName ParameterName, UTexture* Value)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.MaterialInstanceDynamic:SetTextureParameterValue", 16)
            UE_COPY_PROPERTY_CUSTOM(ParameterName, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Value, UTexture*, 0x8)
            UE_CALL_FUNCTION()
        }
        void SetTextureArrayParameterValueByInfo(FMaterialParameterInfo& ParameterInfo, TArray<UTexture*>& Values)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.MaterialInstanceDynamic:SetTextureArrayParameterValueByInfo", 32)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ParameterInfo, FMaterialParameterInfo, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(Values, TArray<UTexture*>, 0x10)
        }
        void SetTextureArrayParameterValue(FName ParameterName, TArray<UTexture*>& Values)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.MaterialInstanceDynamic:SetTextureArrayParameterValue", 24)
            UE_COPY_PROPERTY_CUSTOM(ParameterName, FName, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Values, TArray<UTexture*>, 0x8)
        }
        void SetScalarParameterValueByInfo(FMaterialParameterInfo& ParameterInfo, float Value)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.MaterialInstanceDynamic:SetScalarParameterValueByInfo", 20)
            UE_COPY_PROPERTY_CUSTOM(Value, float, 0x10)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ParameterInfo, FMaterialParameterInfo, 0x0)
        }
        void SetScalarParameterValue(FName ParameterName, float Value)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.MaterialInstanceDynamic:SetScalarParameterValue", 12)
            UE_COPY_PROPERTY_CUSTOM(ParameterName, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Value, float, 0x8)
            UE_CALL_FUNCTION()
        }
        void SetScalarArrayParameterValueByInfo(FMaterialParameterInfo& ParameterInfo, TArray<float>& Values)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.MaterialInstanceDynamic:SetScalarArrayParameterValueByInfo", 32)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ParameterInfo, FMaterialParameterInfo, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(Values, TArray<float>, 0x10)
        }
        void SetScalarArrayParameterValue(FName ParameterName, TArray<float>& Values)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.MaterialInstanceDynamic:SetScalarArrayParameterValue", 24)
            UE_COPY_PROPERTY_CUSTOM(ParameterName, FName, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Values, TArray<float>, 0x8)
        }
        void K2_InterpolateMaterialInstanceParams(UMaterialInstance* SourceA, UMaterialInstance* SourceB, float Alpha)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.MaterialInstanceDynamic:K2_InterpolateMaterialInstanceParams", 20)
            UE_COPY_PROPERTY_CUSTOM(SourceA, UMaterialInstance*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(SourceB, UMaterialInstance*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(Alpha, float, 0x10)
            UE_CALL_FUNCTION()
        }
        FLinearColor K2_GetVectorParameterValueByInfo(FMaterialParameterInfo& ParameterInfo)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.MaterialInstanceDynamic:K2_GetVectorParameterValueByInfo", 32)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ParameterInfo, FMaterialParameterInfo, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(FLinearColor, 0x10)
        }
        FLinearColor K2_GetVectorParameterValue(FName ParameterName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.MaterialInstanceDynamic:K2_GetVectorParameterValue", 24)
            UE_COPY_PROPERTY_CUSTOM(ParameterName, FName, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FLinearColor, 0x8)
        }
        UTexture* K2_GetTextureParameterValueByInfo(FMaterialParameterInfo& ParameterInfo)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.MaterialInstanceDynamic:K2_GetTextureParameterValueByInfo", 24)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ParameterInfo, FMaterialParameterInfo, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(UTexture*, 0x10)
        }
        UTexture* K2_GetTextureParameterValue(FName ParameterName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.MaterialInstanceDynamic:K2_GetTextureParameterValue", 16)
            UE_COPY_PROPERTY_CUSTOM(ParameterName, FName, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UTexture*, 0x8)
        }
        float K2_GetScalarParameterValueByInfo(FMaterialParameterInfo& ParameterInfo)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.MaterialInstanceDynamic:K2_GetScalarParameterValueByInfo", 20)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ParameterInfo, FMaterialParameterInfo, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(float, 0x10)
        }
        float K2_GetScalarParameterValue(FName ParameterName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.MaterialInstanceDynamic:K2_GetScalarParameterValue", 12)
            UE_COPY_PROPERTY_CUSTOM(ParameterName, FName, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x8)
        }
        void K2_CopyMaterialInstanceParameters(UMaterialInterface* Source, bool bQuickParametersOnly)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.MaterialInstanceDynamic:K2_CopyMaterialInstanceParameters", 9)
            UE_COPY_PROPERTY_CUSTOM(Source, UMaterialInterface*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bQuickParametersOnly, bool, 0x8)
            UE_CALL_FUNCTION()
        }
        void CopyParameterOverrides(UMaterialInstance* MaterialInstance)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.MaterialInstanceDynamic:CopyParameterOverrides", 8)
            UE_COPY_PROPERTY_CUSTOM(MaterialInstance, UMaterialInstance*, 0x0)
            UE_CALL_FUNCTION()
        }
        void CopyInterpParameters(UMaterialInstance* Source)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.MaterialInstanceDynamic:CopyInterpParameters", 8)
            UE_COPY_PROPERTY_CUSTOM(Source, UMaterialInstance*, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
