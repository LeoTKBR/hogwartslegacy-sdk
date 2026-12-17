#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Chaos/ECollisionTypeEnum.hpp>
#include <UE4SS_SDK/Script/Chaos/EImplicitTypeEnum.hpp>
#include <UE4SS_SDK/Script/Chaos/EInitialVelocityTypeEnum.hpp>
#include <UE4SS_SDK/Script/Chaos/EObjectStateTypeEnum.hpp>
#include <UE4SS_SDK/Script/ChaosSolverEngine/ChaosPhysicsCollisionInfo.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/ActorComponent.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>

namespace WSDK
{
    class AChaosSolverActor;
    class UChaosPhysicalMaterial;
    class UPrimitiveComponent;

    // Super Size: 0xD0
    // Size: 0x158 (unaligned: 0x158, alignment: 0x8)
    class RC_UE4SS_SDK_API UStaticMeshSimulationComponent : public WSDK::UActorComponent
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0xD0
        bool Simulating{}; // 0xD8
        bool bNotifyCollisions{}; // 0xD9
        EObjectStateTypeEnum ObjectType{}; // 0xDA
        uint8 padding_2[0x1]{}; // 0xDB
        float Mass{}; // 0xDC
        ECollisionTypeEnum CollisionType{}; // 0xE0
        EImplicitTypeEnum ImplicitType{}; // 0xE1
        uint8 padding_3[0x2]{}; // 0xE2
        int32 MinLevelSetResolution{}; // 0xE4
        int32 MaxLevelSetResolution{}; // 0xE8
        EInitialVelocityTypeEnum InitialVelocityType{}; // 0xEC
        uint8 padding_4[0x3]{}; // 0xED
        FVector InitialLinearVelocity{}; // 0xF0
        FVector InitialAngularVelocity{}; // 0xFC
        float DamageThreshold{}; // 0x108
        uint8 padding_5[0x4]{}; // 0x10C
        UChaosPhysicalMaterial* PhysicalMaterial{}; // 0x110
        AChaosSolverActor* ChaosSolverActor{}; // 0x118
        FMulticastScriptDelegate OnChaosPhysicsCollision{}; // 0x120
        uint8 padding_6[0x10]{}; // 0x130
        TArray<UPrimitiveComponent*> SimulatedComponents{}; // 0x140
        uint8 padding_7[0x8]{}; // 0x150

        // Functions.
        void ReceivePhysicsCollision(FChaosPhysicsCollisionInfo& CollisionInfo)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GeometryCollectionEngine.StaticMeshSimulationComponent:ReceivePhysicsCollision", 112)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(CollisionInfo, FChaosPhysicsCollisionInfo, 0x0)
        }
        void ForceRecreatePhysicsState()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GeometryCollectionEngine.StaticMeshSimulationComponent:ForceRecreatePhysicsState", 0)
            UE_CALL_FUNCTION()
        }
    };


}
