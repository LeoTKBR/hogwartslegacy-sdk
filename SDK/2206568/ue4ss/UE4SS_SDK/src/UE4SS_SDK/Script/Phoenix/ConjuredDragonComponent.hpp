#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/ActorComponent.hpp>

namespace WSDK
{
    class AActor;

    // Super Size: 0xD0
    // Size: 0xD8 (unaligned: 0xD8, alignment: 0x8)
    class RC_UE4SS_SDK_API UConjuredDragonComponent : public WSDK::UActorComponent
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0xD0

        // Functions.
        void HeadTrackActor(AActor* InActor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ConjuredDragonComponent:HeadTrackActor", 8)
            UE_COPY_PROPERTY_CUSTOM(InActor, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void EndEncounter()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ConjuredDragonComponent:EndEncounter", 0)
            UE_CALL_FUNCTION()
        }
        void BeginEncounter()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ConjuredDragonComponent:BeginEncounter", 0)
            UE_CALL_FUNCTION()
        }
        void ApproachVector(FVector& Out, FVector& curr, FVector& Dest, float Rate, float dt)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ConjuredDragonComponent:ApproachVector", 44)
            UE_COPY_PROPERTY_CUSTOM(Rate, float, 0x24)
            UE_COPY_PROPERTY_CUSTOM(dt, float, 0x28)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Out, FVector, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(curr, FVector, 0xC)
            UE_COPY_OUT_PROPERTY_CUSTOM(Dest, FVector, 0x18)
        }
        float ApproachScalar(float curr, float Dest, float Rate, float dt)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ConjuredDragonComponent:ApproachScalar", 20)
            UE_COPY_PROPERTY_CUSTOM(curr, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Dest, float, 0x4)
            UE_COPY_PROPERTY_CUSTOM(Rate, float, 0x8)
            UE_COPY_PROPERTY_CUSTOM(dt, float, 0xC)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x10)
        }
    };


}
