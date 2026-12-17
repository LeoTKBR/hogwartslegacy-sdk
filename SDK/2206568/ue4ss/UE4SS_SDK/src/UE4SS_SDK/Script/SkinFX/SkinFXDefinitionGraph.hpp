#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/MaterialPermuter/MaterialSwapParameters.hpp>
#include <UE4SS_SDK/Script/SkinFX/ESkinFXDelegateEvent.hpp>
#include <UE4SS_SDK/Script/SkinFX/ESkinFXEffectEndStyle.hpp>
#include <UE4SS_SDK/Script/SkinFX/SkinFXDefinition.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class AActor;
    class USkinFXComponent;
    class UTexture;

    // Super Size: 0x5C0
    // Size: 0x5C8 (unaligned: 0x5C8, alignment: 0x8)
    class RC_UE4SS_SDK_API ASkinFXDefinitionGraph : public WSDK::ASkinFXDefinition
    {
    public:
        // Properties.
        bool bWantPerTickUpdateEvent{}; // 0x5C0
        bool bSignalFinished{}; // 0x5C1
        uint8 padding_1[0x6]{}; // 0x5C2

        // Functions.
        void WantPerTickUpdateEvent(bool tickMe)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SkinFX.SkinFXDefinitionGraph:WantPerTickUpdateEvent", 1)
            UE_COPY_PROPERTY_CUSTOM(tickMe, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SkinFXUpdateTick(float DeltaTime)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SkinFX.SkinFXDefinitionGraph:SkinFXUpdateTick", 4)
            UE_COPY_PROPERTY_CUSTOM(DeltaTime, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SkinFXSignalFinished()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SkinFX.SkinFXDefinitionGraph:SkinFXSignalFinished", 0)
            UE_CALL_FUNCTION()
        }
        void SkinFXSetVectorParameter(FName ParameterName, FVector Value, float packAlpha)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SkinFX.SkinFXDefinitionGraph:SkinFXSetVectorParameter", 24)
            UE_COPY_PROPERTY_CUSTOM(ParameterName, FName, 0x0)
            UE_COPY_VECTOR(Value, 0x8)
            UE_COPY_PROPERTY_CUSTOM(packAlpha, float, 0x14)
            UE_CALL_FUNCTION()
        }
        void SkinFXSetTextureParameter(FName ParameterName, UTexture* Value)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SkinFX.SkinFXDefinitionGraph:SkinFXSetTextureParameter", 16)
            UE_COPY_PROPERTY_CUSTOM(ParameterName, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Value, UTexture*, 0x8)
            UE_CALL_FUNCTION()
        }
        void SkinFXSetScalarParameter(FName ParameterName, float Value)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SkinFX.SkinFXDefinitionGraph:SkinFXSetScalarParameter", 12)
            UE_COPY_PROPERTY_CUSTOM(ParameterName, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Value, float, 0x8)
            UE_CALL_FUNCTION()
        }
        void SkinFXSetParameters(FMaterialSwapParameters& parameterValues)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SkinFX.SkinFXDefinitionGraph:SkinFXSetParameters", 80)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(parameterValues, FMaterialSwapParameters, 0x0)
        }
        void SkinFXSetColorParameter(FName ParameterName, FLinearColor Value)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SkinFX.SkinFXDefinitionGraph:SkinFXSetColorParameter", 24)
            UE_COPY_PROPERTY_CUSTOM(ParameterName, FName, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Value.R, 0x8, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Value.G, 0x8, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Value.b, 0x8, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Value.A, 0x8, 0xC)
            UE_CALL_FUNCTION()
        }
        void SkinFXNotifyStart()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SkinFX.SkinFXDefinitionGraph:SkinFXNotifyStart", 0)
            UE_CALL_FUNCTION()
        }
        void SkinFXNotifyRetrigger(float CurrentTime)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SkinFX.SkinFXDefinitionGraph:SkinFXNotifyRetrigger", 4)
            UE_COPY_PROPERTY_CUSTOM(CurrentTime, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SkinFXNotifyKill()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SkinFX.SkinFXDefinitionGraph:SkinFXNotifyKill", 0)
            UE_CALL_FUNCTION()
        }
        void SkinFXNotifyEnd(ESkinFXEffectEndStyle EndStyle, float CurrentTime)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SkinFX.SkinFXDefinitionGraph:SkinFXNotifyEnd", 8)
            UE_COPY_PROPERTY_CUSTOM(EndStyle, ESkinFXEffectEndStyle, 0x0)
            UE_COPY_PROPERTY_CUSTOM(CurrentTime, float, 0x4)
            UE_CALL_FUNCTION()
        }
        void SkinFXInitialUpdate()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SkinFX.SkinFXDefinitionGraph:SkinFXInitialUpdate", 0)
            UE_CALL_FUNCTION()
        }
        void SkinFXGetSkinFXComponent(USkinFXComponent*& RunningSkinFXComponent)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SkinFX.SkinFXDefinitionGraph:SkinFXGetSkinFXComponent", 8)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(RunningSkinFXComponent, USkinFXComponent*, 0x0)
        }
        void SkinFXGetMyEffectName(FName& MyEffectName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SkinFX.SkinFXDefinitionGraph:SkinFXGetMyEffectName", 8)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(MyEffectName, FName, 0x0)
        }
        float SkinFXGetEnvelopeValueLinear()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SkinFX.SkinFXDefinitionGraph:SkinFXGetEnvelopeValueLinear", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        float SkinFXGetEnvelopeValueCurve()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SkinFX.SkinFXDefinitionGraph:SkinFXGetEnvelopeValueCurve", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        void SkinFXGetCurrentScalarParameter(FName ParameterName, float& ParameterValue, bool& bParameterFound)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SkinFX.SkinFXDefinitionGraph:SkinFXGetCurrentScalarParameter", 13)
            UE_COPY_PROPERTY_CUSTOM(ParameterName, FName, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ParameterValue, float, 0x8)
            UE_COPY_OUT_PROPERTY_CUSTOM(bParameterFound, bool, 0xC)
        }
        void SkinFXGetCurrentParameters(FMaterialSwapParameters& CurrentParameters)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SkinFX.SkinFXDefinitionGraph:SkinFXGetCurrentParameters", 80)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(CurrentParameters, FMaterialSwapParameters, 0x0)
        }
        void SkinFXGetCurrentColorParameter(FName ParameterName, FLinearColor& ParameterValue, bool& bParameterFound)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SkinFX.SkinFXDefinitionGraph:SkinFXGetCurrentColorParameter", 25)
            UE_COPY_PROPERTY_CUSTOM(ParameterName, FName, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ParameterValue, FLinearColor, 0x8)
            UE_COPY_OUT_PROPERTY_CUSTOM(bParameterFound, bool, 0x18)
        }
        void SkinFXGetAffectedActor(AActor*& AffectedActor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SkinFX.SkinFXDefinitionGraph:SkinFXGetAffectedActor", 8)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(AffectedActor, AActor*, 0x0)
        }
        void SkinFXEventNotify(USkinFXComponent* RunningSkinFXComponent, ESkinFXDelegateEvent Event)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SkinFX.SkinFXDefinitionGraph:SkinFXEventNotify", 9)
            UE_COPY_PROPERTY_CUSTOM(RunningSkinFXComponent, USkinFXComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Event, ESkinFXDelegateEvent, 0x8)
            UE_CALL_FUNCTION()
        }
        bool SkinFXApplyParameters()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SkinFX.SkinFXDefinitionGraph:SkinFXApplyParameters", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
    };


}
