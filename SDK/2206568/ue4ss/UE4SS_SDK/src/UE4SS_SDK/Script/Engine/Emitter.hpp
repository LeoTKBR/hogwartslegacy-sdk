#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class AActor;
    class UMaterialInterface;
    class UParticleSystem;
    class UParticleSystemComponent;

    // Super Size: 0x248
    // Size: 0x298 (unaligned: 0x298, alignment: 0x8)
    class RC_UE4SS_SDK_API AEmitter : public WSDK::AActor
    {
    public:
        // Properties.
        UParticleSystemComponent* ParticleSystemComponent{}; // 0x248
        uint8 bDestroyOnSystemFinish : 1{}; // 0x250 (0x1)
        uint8 bPostUpdateTickGroup : 1{}; // 0x250 (0x2)
        uint8 bCurrentlyActive : 1{}; // 0x250 (0x4)
        uint8 padding_1 : 1{}; // 0x250 (0x8)
        uint8 padding_2 : 1{}; // 0x250 (0x10)
        uint8 padding_3 : 1{}; // 0x250 (0x20)
        uint8 padding_4 : 1{}; // 0x250 (0x40)
        uint8 padding_5 : 1{}; // 0x250 (0x80)
        uint8 padding_6[0x7]{}; // 0x251
        FMulticastScriptDelegate OnParticleSpawn{}; // 0x258
        FMulticastScriptDelegate OnParticleBurst{}; // 0x268
        FMulticastScriptDelegate OnParticleDeath{}; // 0x278
        FMulticastScriptDelegate OnParticleCollide{}; // 0x288

        // Functions.
        void ToggleActive()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.Emitter:ToggleActive", 0)
            UE_CALL_FUNCTION()
        }
        void SetVectorParameter(FName ParameterName, FVector Param)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.Emitter:SetVectorParameter", 20)
            UE_COPY_PROPERTY_CUSTOM(ParameterName, FName, 0x0)
            UE_COPY_VECTOR(Param, 0x8)
            UE_CALL_FUNCTION()
        }
        void SetTemplate(UParticleSystem* NewTemplate)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.Emitter:SetTemplate", 8)
            UE_COPY_PROPERTY_CUSTOM(NewTemplate, UParticleSystem*, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetMaterialParameter(FName ParameterName, UMaterialInterface* Param)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.Emitter:SetMaterialParameter", 16)
            UE_COPY_PROPERTY_CUSTOM(ParameterName, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Param, UMaterialInterface*, 0x8)
            UE_CALL_FUNCTION()
        }
        void SetFloatParameter(FName ParameterName, float Param)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.Emitter:SetFloatParameter", 12)
            UE_COPY_PROPERTY_CUSTOM(ParameterName, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Param, float, 0x8)
            UE_CALL_FUNCTION()
        }
        void SetColorParameter(FName ParameterName, FLinearColor Param)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.Emitter:SetColorParameter", 24)
            UE_COPY_PROPERTY_CUSTOM(ParameterName, FName, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Param.R, 0x8, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Param.G, 0x8, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Param.b, 0x8, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Param.A, 0x8, 0xC)
            UE_CALL_FUNCTION()
        }
        void SetActorParameter(FName ParameterName, AActor* Param)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.Emitter:SetActorParameter", 16)
            UE_COPY_PROPERTY_CUSTOM(ParameterName, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Param, AActor*, 0x8)
            UE_CALL_FUNCTION()
        }
        void OnRep_bCurrentlyActive()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.Emitter:OnRep_bCurrentlyActive", 0)
            UE_CALL_FUNCTION()
        }
        void OnParticleSystemFinished(UParticleSystemComponent* FinishedComponent)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.Emitter:OnParticleSystemFinished", 8)
            UE_COPY_PROPERTY_CUSTOM(FinishedComponent, UParticleSystemComponent*, 0x0)
            UE_CALL_FUNCTION()
        }
        bool IsActive()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.Emitter:IsActive", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        void Deactivate()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.Emitter:Deactivate", 0)
            UE_CALL_FUNCTION()
        }
        void Activate()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.Emitter:Activate", 0)
            UE_CALL_FUNCTION()
        }
    };


}
