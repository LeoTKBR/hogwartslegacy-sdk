#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AnimatedLights/AnimatedLightExtraParameter.hpp>
#include <UE4SS_SDK/Script/AnimatedLights/AnimatedLightExtraSetupMaterialParameter.hpp>
#include <UE4SS_SDK/Script/AnimatedLights/AnimatedLightExtraSetupNiagaraParameter.hpp>
#include <UE4SS_SDK/Script/AnimatedLights/AnimatedLightParametersComponentAuto.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class UMaterialInstanceDynamic;
    class UNiagaraComponent;

    // Super Size: 0x230
    // Size: 0x250 (unaligned: 0x250, alignment: 0x10)
    class RC_UE4SS_SDK_API UAnimatedLightParametersComponent : public WSDK::UAnimatedLightParametersComponentAuto
    {
    public:
        // Properties.
        TArray<FAnimatedLightExtraSetupMaterialParameter> MaterialParameters{}; // 0x230
        TArray<FAnimatedLightExtraSetupNiagaraParameter> NiagaraParameters{}; // 0x240

        // Functions.
        bool RemoveAnimatedLightParameters()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AnimatedLights.AnimatedLightParametersComponent:RemoveAnimatedLightParameters", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool RemoveAnimatedLightParameter(FName Parameter)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AnimatedLights.AnimatedLightParametersComponent:RemoveAnimatedLightParameter", 9)
            UE_COPY_PROPERTY_CUSTOM(Parameter, FName, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        bool RemoveAnimatedLightNiagaraParameters(UNiagaraComponent* NiagaraComponent)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AnimatedLights.AnimatedLightParametersComponent:RemoveAnimatedLightNiagaraParameters", 9)
            UE_COPY_PROPERTY_CUSTOM(NiagaraComponent, UNiagaraComponent*, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        bool RemoveAnimatedLightNiagaraParameter(FName Parameter)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AnimatedLights.AnimatedLightParametersComponent:RemoveAnimatedLightNiagaraParameter", 9)
            UE_COPY_PROPERTY_CUSTOM(Parameter, FName, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        bool RemoveAnimatedLightMaterialParameters(UMaterialInstanceDynamic* MaterialInstanceDynamic)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AnimatedLights.AnimatedLightParametersComponent:RemoveAnimatedLightMaterialParameters", 9)
            UE_COPY_PROPERTY_CUSTOM(MaterialInstanceDynamic, UMaterialInstanceDynamic*, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        bool RemoveAnimatedLightMaterialParameter(FName Parameter)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AnimatedLights.AnimatedLightParametersComponent:RemoveAnimatedLightMaterialParameter", 9)
            UE_COPY_PROPERTY_CUSTOM(Parameter, FName, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        bool AddAnimatedLightNiagaraParameters(UNiagaraComponent* NiagaraComponent, TArray<FAnimatedLightExtraParameter> ParameterList)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AnimatedLights.AnimatedLightParametersComponent:AddAnimatedLightNiagaraParameters", 25)
            UE_COPY_PROPERTY_CUSTOM(NiagaraComponent, UNiagaraComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ParameterList, TArray<FAnimatedLightExtraParameter>, 0x8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x18)
        }
        bool AddAnimatedLightNiagaraParameter(UNiagaraComponent* NiagaraComponent, FAnimatedLightExtraParameter Parameter)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AnimatedLights.AnimatedLightParametersComponent:AddAnimatedLightNiagaraParameter", 37)
            UE_COPY_PROPERTY_CUSTOM(NiagaraComponent, UNiagaraComponent*, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, Parameter.Parameter, 0x8, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Parameter.ToleranceThreshold, 0x8, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(EAnimatedLightExtraParameterValue, Parameter.Value, 0x8, 0xC)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(ELightUnits, Parameter.OutputIntensityUnits, 0x8, 0xD)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Parameter.DistanceMetersSuspend, 0x8, 0x10)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Parameter.DistanceMetersClose, 0x8, 0x14)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(uint8, Parameter.bOnlyUpdateOnce, 0x8, 0x18)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(uint8, Parameter.bUseOutputIntensityUnits, 0x8, 0x18)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x24)
        }
        bool AddAnimatedLightMaterialParameters(UMaterialInstanceDynamic* MaterialInstanceDynamic, TArray<FAnimatedLightExtraParameter> ParameterList)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AnimatedLights.AnimatedLightParametersComponent:AddAnimatedLightMaterialParameters", 25)
            UE_COPY_PROPERTY_CUSTOM(MaterialInstanceDynamic, UMaterialInstanceDynamic*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ParameterList, TArray<FAnimatedLightExtraParameter>, 0x8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x18)
        }
        bool AddAnimatedLightMaterialParameter(UMaterialInstanceDynamic* MaterialInstanceDynamic, FAnimatedLightExtraParameter Parameter)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AnimatedLights.AnimatedLightParametersComponent:AddAnimatedLightMaterialParameter", 37)
            UE_COPY_PROPERTY_CUSTOM(MaterialInstanceDynamic, UMaterialInstanceDynamic*, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, Parameter.Parameter, 0x8, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Parameter.ToleranceThreshold, 0x8, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(EAnimatedLightExtraParameterValue, Parameter.Value, 0x8, 0xC)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(ELightUnits, Parameter.OutputIntensityUnits, 0x8, 0xD)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Parameter.DistanceMetersSuspend, 0x8, 0x10)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Parameter.DistanceMetersClose, 0x8, 0x14)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(uint8, Parameter.bOnlyUpdateOnce, 0x8, 0x18)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(uint8, Parameter.bUseOutputIntensityUnits, 0x8, 0x18)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x24)
        }
    };


}
