#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/EAttachmentRule.hpp>
#include <UE4SS_SDK/Script/Engine/PrimitiveComponent.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class AActor;
    class UFXSystemAsset;
    class USceneComponent;

    // Super Size: 0x480
    // Size: 0x480 (unaligned: 0x480, alignment: 0x10)
    class RC_UE4SS_SDK_API UFXSystemComponent : public WSDK::UPrimitiveComponent
    {
    public:
        // Properties.

        // Functions.
        void SetVectorParameter(FName ParameterName, FVector Param)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.FXSystemComponent:SetVectorParameter", 20)
            UE_COPY_PROPERTY_CUSTOM(ParameterName, FName, 0x0)
            UE_COPY_VECTOR(Param, 0x8)
            UE_CALL_FUNCTION()
        }
        void SetUseAutoManageAttachment(bool bAutoManage)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.FXSystemComponent:SetUseAutoManageAttachment", 1)
            UE_COPY_PROPERTY_CUSTOM(bAutoManage, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetIntParameter(FName ParameterName, int32 Param)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.FXSystemComponent:SetIntParameter", 12)
            UE_COPY_PROPERTY_CUSTOM(ParameterName, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Param, int32, 0x8)
            UE_CALL_FUNCTION()
        }
        void SetFloatParameter(FName ParameterName, float Param)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.FXSystemComponent:SetFloatParameter", 12)
            UE_COPY_PROPERTY_CUSTOM(ParameterName, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Param, float, 0x8)
            UE_CALL_FUNCTION()
        }
        void SetEmitterEnable(FName EmitterName, bool bNewEnableState)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.FXSystemComponent:SetEmitterEnable", 9)
            UE_COPY_PROPERTY_CUSTOM(EmitterName, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bNewEnableState, bool, 0x8)
            UE_CALL_FUNCTION()
        }
        void SetColorParameter(FName ParameterName, FLinearColor Param)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.FXSystemComponent:SetColorParameter", 24)
            UE_COPY_PROPERTY_CUSTOM(ParameterName, FName, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Param.R, 0x8, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Param.G, 0x8, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Param.b, 0x8, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Param.A, 0x8, 0xC)
            UE_CALL_FUNCTION()
        }
        void SetBoolParameter(FName ParameterName, bool Param)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.FXSystemComponent:SetBoolParameter", 9)
            UE_COPY_PROPERTY_CUSTOM(ParameterName, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Param, bool, 0x8)
            UE_CALL_FUNCTION()
        }
        void SetAutoAttachmentParameters(USceneComponent* Parent, FName SocketName, EAttachmentRule LocationRule, EAttachmentRule RotationRule, EAttachmentRule ScaleRule)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.FXSystemComponent:SetAutoAttachmentParameters", 19)
            UE_COPY_PROPERTY_CUSTOM(Parent, USceneComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(SocketName, FName, 0x8)
            UE_COPY_PROPERTY_CUSTOM(LocationRule, EAttachmentRule, 0x10)
            UE_COPY_PROPERTY_CUSTOM(RotationRule, EAttachmentRule, 0x11)
            UE_COPY_PROPERTY_CUSTOM(ScaleRule, EAttachmentRule, 0x12)
            UE_CALL_FUNCTION()
        }
        void SetActorParameter(FName ParameterName, AActor* Param)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.FXSystemComponent:SetActorParameter", 16)
            UE_COPY_PROPERTY_CUSTOM(ParameterName, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Param, AActor*, 0x8)
            UE_CALL_FUNCTION()
        }
        void ReleaseToPool()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.FXSystemComponent:ReleaseToPool", 0)
            UE_CALL_FUNCTION()
        }
        UFXSystemAsset* GetFXSystemAsset()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.FXSystemComponent:GetFXSystemAsset", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UFXSystemAsset*, 0x0)
        }
    };


}
