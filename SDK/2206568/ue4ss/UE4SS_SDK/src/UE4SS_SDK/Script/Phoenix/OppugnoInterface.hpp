#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Interface.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>

namespace WSDK
{
    class AActor;

    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API IOppugnoInterface : public WSDK::UInterface
    {
    public:
        // Properties.

        // Functions.
        void OnOppugnoThrow(AActor* Instigator, AActor* Target, FVector Velocity)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.OppugnoInterface:OnOppugnoThrow", 28)
            UE_COPY_PROPERTY_CUSTOM(Instigator, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Target, AActor*, 0x8)
            UE_COPY_VECTOR(Velocity, 0x10)
            UE_CALL_FUNCTION()
        }
        void OnOppugnoPull(AActor* Instigator)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.OppugnoInterface:OnOppugnoPull", 8)
            UE_COPY_PROPERTY_CUSTOM(Instigator, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnOppugnoImpact(AActor* Instigator, AActor* Target, AActor* HitObject)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.OppugnoInterface:OnOppugnoImpact", 24)
            UE_COPY_PROPERTY_CUSTOM(Instigator, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Target, AActor*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(HitObject, AActor*, 0x10)
            UE_CALL_FUNCTION()
        }
        void OnOppugnoHold(AActor* Instigator)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.OppugnoInterface:OnOppugnoHold", 8)
            UE_COPY_PROPERTY_CUSTOM(Instigator, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnOppugnoEnd(AActor* Instigator)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.OppugnoInterface:OnOppugnoEnd", 8)
            UE_COPY_PROPERTY_CUSTOM(Instigator, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnHitByOppugnoImpact(AActor* Instigator, AActor* Object)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.OppugnoInterface:OnHitByOppugnoImpact", 16)
            UE_COPY_PROPERTY_CUSTOM(Instigator, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Object, AActor*, 0x8)
            UE_CALL_FUNCTION()
        }
    };


}
