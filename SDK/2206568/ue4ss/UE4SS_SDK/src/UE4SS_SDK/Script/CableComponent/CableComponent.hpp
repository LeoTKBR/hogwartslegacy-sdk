#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/ComponentReference.hpp>
#include <UE4SS_SDK/Script/Engine/MeshComponent.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class AActor;
    class USceneComponent;

    // Super Size: 0x4B0
    // Size: 0x540 (unaligned: 0x540, alignment: 0x10)
    class RC_UE4SS_SDK_API UCableComponent : public WSDK::UMeshComponent
    {
    public:
        // Properties.
        bool bAttachStart{}; // 0x4A8
        bool bAttachEnd{}; // 0x4A9
        uint8 padding_1[0x6]{}; // 0x4AA
        FComponentReference AttachEndTo{}; // 0x4B0
        FName AttachEndToSocketName{}; // 0x4D8
        FVector EndLocation{}; // 0x4E0
        float CableLength{}; // 0x4EC
        int32 NumSegments{}; // 0x4F0
        float SubstepTime{}; // 0x4F4
        int32 SolverIterations{}; // 0x4F8
        bool bEnableStiffness{}; // 0x4FC
        bool bUseSubstepping{}; // 0x4FD
        bool bSkipCableUpdateWhenNotVisible{}; // 0x4FE
        bool bSkipCableUpdateWhenNotOwnerRecentlyRendered{}; // 0x4FF
        bool bEnableCollision{}; // 0x500
        uint8 padding_2[0x3]{}; // 0x501
        float CollisionFriction{}; // 0x504
        FVector CableForce{}; // 0x508
        float CableGravityScale{}; // 0x514
        float CableWidth{}; // 0x518
        int32 NumSides{}; // 0x51C
        float TileMaterial{}; // 0x520
        uint8 padding_3[0x1C]{}; // 0x524

        // Functions.
        void SetAttachEndToComponent(USceneComponent* Component, FName SocketName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CableComponent.CableComponent:SetAttachEndToComponent", 16)
            UE_COPY_PROPERTY_CUSTOM(Component, USceneComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(SocketName, FName, 0x8)
            UE_CALL_FUNCTION()
        }
        void SetAttachEndTo(AActor* Actor, FName ComponentProperty, FName SocketName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CableComponent.CableComponent:SetAttachEndTo", 24)
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ComponentProperty, FName, 0x8)
            UE_COPY_PROPERTY_CUSTOM(SocketName, FName, 0x10)
            UE_CALL_FUNCTION()
        }
        void GetCableParticleLocations(TArray<FVector>& Locations)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CableComponent.CableComponent:GetCableParticleLocations", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Locations, TArray<FVector>, 0x0)
        }
        USceneComponent* GetAttachedComponent()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CableComponent.CableComponent:GetAttachedComponent", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(USceneComponent*, 0x0)
        }
        AActor* GetAttachedActor()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CableComponent.CableComponent:GetAttachedActor", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(AActor*, 0x0)
        }
    };


}
