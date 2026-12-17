#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Rotator.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/EAttachLocation.hpp>
#include <UE4SS_SDK/Script/Engine/EDetachmentRule.hpp>
#include <UE4SS_SDK/Script/MaterialPermuter/MaterialSwapParameters.hpp>
#include <UE4SS_SDK/Script/Phoenix/MultiFX.hpp>
#include <UE4SS_SDK/Script/Phoenix/MultiFXHandle.hpp>
#include <UE4SS_SDK/Script/Phoenix/MultiFXPlus.hpp>
#include <UE4SS_SDK/Script/Phoenix/MultiFXPlusHandles.hpp>
#include <UE4SS_SDK/Script/SkinFX/ESkinFXEffectEndStyle.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class AActor;
    class UNiagaraComponent;
    class UObject;
    class UParticleSystemComponent;
    class USceneComponent;
    class USkinFXComponent;

    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API UMultiFXManager : public RC::Unreal::UObject
    {
    public:
        // Properties.

        // Functions.
        void UpdateFX()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MultiFXManager:UpdateFX", 0)
            UE_CALL_FUNCTION()
        }
        static void SpawnMultiFXPlus(FMultiFXPlus& MultiPlus, UObject* Object, FMultiFXPlusHandles& FXHandles, FVector& Location, FRotator& Rotation)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MultiFXManager:SpawnMultiFXPlus", 160)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__MultiFXManager")
            UE_COPY_PROPERTY_CUSTOM(Object, UObject*, 0x70)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(MultiPlus, FMultiFXPlus, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(FXHandles, FMultiFXPlusHandles, 0x78)
            UE_COPY_OUT_PROPERTY_CUSTOM(Location, FVector, 0x88)
            UE_COPY_OUT_PROPERTY_CUSTOM(Rotation, FRotator, 0x94)
        }
        static FMultiFXHandle SpawnMultiFXAttached(FMultiFX& MultiFX, USceneComponent* AttachToComponent, FMaterialSwapParameters& MaterialSwapParameters, FName AttachPointName, FVector& Location, FRotator& Rotation, FVector& Scale, TEnumAsByte<EAttachLocation::Type> LocationType, bool bAutoDestroy)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MultiFXManager:SpawnMultiFXAttached", 192)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__MultiFXManager")
            UE_COPY_PROPERTY_CUSTOM(AttachToComponent, USceneComponent*, 0x30)
            UE_COPY_PROPERTY_CUSTOM(AttachPointName, FName, 0x88)
            UE_COPY_PROPERTY_CUSTOM(LocationType, TEnumAsByte<EAttachLocation::Type>, 0xB4)
            UE_COPY_PROPERTY_CUSTOM(bAutoDestroy, bool, 0xB5)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(MultiFX, FMultiFX, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(MaterialSwapParameters, FMaterialSwapParameters, 0x38)
            UE_COPY_OUT_PROPERTY_CUSTOM(Location, FVector, 0x90)
            UE_COPY_OUT_PROPERTY_CUSTOM(Rotation, FRotator, 0x9C)
            UE_COPY_OUT_PROPERTY_CUSTOM(Scale, FVector, 0xA8)
            UE_RETURN_PROPERTY_CUSTOM(FMultiFXHandle, 0xB8)
        }
        static FMultiFXHandle SpawnMultiFXAtLocation(FMultiFX& MultiFX, UObject* WorldContextObject, FMaterialSwapParameters& MaterialSwapParameters, FVector& Location, FRotator& Rotation, FVector& Scale, bool bAutoDestroy)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MultiFXManager:SpawnMultiFXAtLocation", 184)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__MultiFXManager")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x30)
            UE_COPY_PROPERTY_CUSTOM(bAutoDestroy, bool, 0xAC)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(MultiFX, FMultiFX, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(MaterialSwapParameters, FMaterialSwapParameters, 0x38)
            UE_COPY_OUT_PROPERTY_CUSTOM(Location, FVector, 0x88)
            UE_COPY_OUT_PROPERTY_CUSTOM(Rotation, FRotator, 0x94)
            UE_COPY_OUT_PROPERTY_CUSTOM(Scale, FVector, 0xA0)
            UE_RETURN_PROPERTY_CUSTOM(FMultiFXHandle, 0xB0)
        }
        static void SetVfxRotation(FMultiFXHandle& InHandle, FRotator& Rotation)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MultiFXManager:SetVfxRotation", 20)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__MultiFXManager")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InHandle, FMultiFXHandle, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(Rotation, FRotator, 0x8)
        }
        static void SetVfxLocation(FMultiFXHandle& InHandle, FVector& Location)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MultiFXManager:SetVfxLocation", 20)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__MultiFXManager")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InHandle, FMultiFXHandle, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(Location, FVector, 0x8)
        }
        static void SetCustomTimeDilation(FMultiFXHandle& InHandle, float Dilation)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MultiFXManager:SetCustomTimeDilation", 12)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__MultiFXManager")
            UE_COPY_PROPERTY_CUSTOM(Dilation, float, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InHandle, FMultiFXHandle, 0x0)
        }
        void MovementStopped(AActor* InActor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MultiFXManager:MovementStopped", 8)
            UE_COPY_PROPERTY_CUSTOM(InActor, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        static bool IsVfxPlaying(FMultiFXHandle& InHandle)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MultiFXManager:IsVfxPlaying", 9)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__MultiFXManager")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InHandle, FMultiFXHandle, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        static bool IsVfxLooping(FMultiFXHandle& InHandle)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MultiFXManager:IsVfxLooping", 9)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__MultiFXManager")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InHandle, FMultiFXHandle, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        static bool IsValid(FMultiFXHandle& InHandle)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MultiFXManager:IsValid", 9)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__MultiFXManager")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InHandle, FMultiFXHandle, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        static bool IsPlusComplete(FMultiFXPlusHandles& InHandles)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MultiFXManager:IsPlusComplete", 17)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__MultiFXManager")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InHandles, FMultiFXPlusHandles, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        static FRotator GetVfxRotation(FMultiFXHandle& InHandle)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MultiFXManager:GetVfxRotation", 20)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__MultiFXManager")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InHandle, FMultiFXHandle, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(FRotator, 0x8)
        }
        static FVector GetVfxLocation(FMultiFXHandle& InHandle)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MultiFXManager:GetVfxLocation", 20)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__MultiFXManager")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InHandle, FMultiFXHandle, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x8)
        }
        static USkinFXComponent* GetSkinFxComponent(FMultiFXHandle& InHandle)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MultiFXManager:GetSkinFxComponent", 16)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__MultiFXManager")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InHandle, FMultiFXHandle, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(USkinFXComponent*, 0x8)
        }
        static int32 GetSfxHandle(FMultiFXHandle& InHandle)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MultiFXManager:GetSfxHandle", 12)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__MultiFXManager")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InHandle, FMultiFXHandle, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x8)
        }
        static UParticleSystemComponent* GetParticleSystemComponent(FMultiFXHandle& InHandle)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MultiFXManager:GetParticleSystemComponent", 16)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__MultiFXManager")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InHandle, FMultiFXHandle, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(UParticleSystemComponent*, 0x8)
        }
        static UNiagaraComponent* GetNiagaraComponent(FMultiFXHandle& InHandle)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MultiFXManager:GetNiagaraComponent", 16)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__MultiFXManager")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InHandle, FMultiFXHandle, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(UNiagaraComponent*, 0x8)
        }
        static float GetCustomTimeDilation(FMultiFXHandle& InHandle)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MultiFXManager:GetCustomTimeDilation", 12)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__MultiFXManager")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InHandle, FMultiFXHandle, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(float, 0x8)
        }
        static void DetachVfxRule(FMultiFXHandle& InHandle, EDetachmentRule DetachmentRules)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MultiFXManager:DetachVfxRule", 9)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__MultiFXManager")
            UE_COPY_PROPERTY_CUSTOM(DetachmentRules, EDetachmentRule, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InHandle, FMultiFXHandle, 0x0)
        }
        static void DestroyPlus(FMultiFXPlusHandles& InHandles, bool bImmediate, ESkinFXEffectEndStyle EndStyle)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MultiFXManager:DestroyPlus", 18)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__MultiFXManager")
            UE_COPY_PROPERTY_CUSTOM(bImmediate, bool, 0x10)
            UE_COPY_PROPERTY_CUSTOM(EndStyle, ESkinFXEffectEndStyle, 0x11)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InHandles, FMultiFXPlusHandles, 0x0)
        }
        static void Destroy(FMultiFXHandle& InHandle, bool bImmediate, ESkinFXEffectEndStyle EndStyle)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MultiFXManager:Destroy", 10)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__MultiFXManager")
            UE_COPY_PROPERTY_CUSTOM(bImmediate, bool, 0x8)
            UE_COPY_PROPERTY_CUSTOM(EndStyle, ESkinFXEffectEndStyle, 0x9)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InHandle, FMultiFXHandle, 0x0)
        }
    };


}
