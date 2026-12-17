#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/ActorComponent.hpp>

namespace WSDK
{
    class AActor;
    class UAmbulatory_MovementComponent;
    class UObjectStateInfo;
    class UScheduledEntity;

    // Super Size: 0xD0
    // Size: 0x1B8 (unaligned: 0x1B8, alignment: 0x8)
    class RC_UE4SS_SDK_API UVelocityTrackerComponent : public WSDK::UActorComponent
    {
    public:
        // Properties.
        uint8 padding_1[0x10]{}; // 0xD0
        float ComponentLifetime{}; // 0xE0
        uint8 padding_2[0x4]{}; // 0xE4
        AActor* Instigator{}; // 0xE8
        AActor* SendTargetActor{}; // 0xF0
        UObjectStateInfo* ObjectStateInfo{}; // 0xF8
        UAmbulatory_MovementComponent* MovementComponent{}; // 0x100
        uint8 padding_3[0xB0]{}; // 0x108

        // Functions.
        void VelocityTrackerRemoved__DelegateSignature(AActor* Actor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.VelocityTrackerComponent:VelocityTrackerRemoved__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetMaintainVelocity(FVector Velocity, float Time)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.VelocityTrackerComponent:SetMaintainVelocity", 16)
            UE_COPY_VECTOR(Velocity, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Time, float, 0xC)
            UE_CALL_FUNCTION()
        }
        void SetLastVelocity(FVector Vel)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.VelocityTrackerComponent:SetLastVelocity", 12)
            UE_COPY_VECTOR(Vel, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetInstigator(AActor* InInstigator)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.VelocityTrackerComponent:SetInstigator", 8)
            UE_COPY_PROPERTY_CUSTOM(InInstigator, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetComponentLifetime(float Seconds)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.VelocityTrackerComponent:SetComponentLifetime", 4)
            UE_COPY_PROPERTY_CUSTOM(Seconds, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void ResetComponentLifetime()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.VelocityTrackerComponent:ResetComponentLifetime", 0)
            UE_CALL_FUNCTION()
        }
        void RemoveWhenStopped(bool Value)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.VelocityTrackerComponent:RemoveWhenStopped", 1)
            UE_COPY_PROPERTY_CUSTOM(Value, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnFleshDestroyed(AActor* InActor, UScheduledEntity* InScheduledEntity)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.VelocityTrackerComponent:OnFleshDestroyed", 16)
            UE_COPY_PROPERTY_CUSTOM(InActor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InScheduledEntity, UScheduledEntity*, 0x8)
            UE_CALL_FUNCTION()
        }
        AActor* GetInstigator()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.VelocityTrackerComponent:GetInstigator", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(AActor*, 0x0)
        }
    };


}
