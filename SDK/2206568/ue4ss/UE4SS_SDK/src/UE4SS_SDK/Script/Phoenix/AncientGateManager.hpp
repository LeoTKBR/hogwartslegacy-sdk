#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/Engine/ECollisionResponse.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class AActor;
    class UActorComponent;
    class UAncientGateManager;

    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API UAncientGateManager : public RC::Unreal::UObject
    {
    public:
        // Properties.

        // Functions.
        static void SetAncientGateCollision(AActor* Actor, TEnumAsByte<ECollisionResponse> CollisionResponse)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AncientGateManager:SetAncientGateCollision", 9)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__AncientGateManager")
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(CollisionResponse, TEnumAsByte<ECollisionResponse>, 0x8)
            UE_CALL_STATIC_FUNCTION()
        }
        static void GetAncientGatePrimitives(AActor* Actor, TArray<UActorComponent*>& Primitives)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AncientGateManager:GetAncientGatePrimitives", 24)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__AncientGateManager")
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Primitives, TArray<UActorComponent*>, 0x8)
        }
        static UAncientGateManager* Get()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AncientGateManager:Get", 8)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__AncientGateManager")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UAncientGateManager*, 0x0)
        }
    };


}
