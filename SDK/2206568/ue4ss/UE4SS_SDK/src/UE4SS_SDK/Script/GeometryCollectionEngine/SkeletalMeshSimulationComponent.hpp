#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Chaos/ECollisionTypeEnum.hpp>
#include <UE4SS_SDK/Script/Chaos/EInitialVelocityTypeEnum.hpp>
#include <UE4SS_SDK/Script/Chaos/EObjectStateTypeEnum.hpp>
#include <UE4SS_SDK/Script/ChaosSolverEngine/ChaosPhysicsCollisionInfo.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/ActorComponent.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>

namespace WSDK
{
    class AChaosSolverActor;
    class UChaosPhysicalMaterial;
    class UPhysicsAsset;

    // Super Size: 0xD0
    // Size: 0x158 (unaligned: 0x158, alignment: 0x8)
    class RC_UE4SS_SDK_API USkeletalMeshSimulationComponent : public WSDK::UActorComponent
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0xD0
        UChaosPhysicalMaterial* PhysicalMaterial{}; // 0xD8
        AChaosSolverActor* ChaosSolverActor{}; // 0xE0
        UPhysicsAsset* OverridePhysicsAsset{}; // 0xE8
        bool bSimulating{}; // 0xF0
        bool bNotifyCollisions{}; // 0xF1
        EObjectStateTypeEnum ObjectType{}; // 0xF2
        uint8 padding_2[0x1]{}; // 0xF3
        float Density{}; // 0xF4
        float MinMass{}; // 0xF8
        float MaxMass{}; // 0xFC
        ECollisionTypeEnum CollisionType{}; // 0x100
        uint8 padding_3[0x3]{}; // 0x101
        float ImplicitShapeParticlesPerUnitArea{}; // 0x104
        int32 ImplicitShapeMinNumParticles{}; // 0x108
        int32 ImplicitShapeMaxNumParticles{}; // 0x10C
        int32 MinLevelSetResolution{}; // 0x110
        int32 MaxLevelSetResolution{}; // 0x114
        int32 CollisionGroup{}; // 0x118
        EInitialVelocityTypeEnum InitialVelocityType{}; // 0x11C
        uint8 padding_4[0x3]{}; // 0x11D
        FVector InitialLinearVelocity{}; // 0x120
        FVector InitialAngularVelocity{}; // 0x12C
        FMulticastScriptDelegate OnChaosPhysicsCollision{}; // 0x138
        uint8 padding_5[0x10]{}; // 0x148

        // Functions.
        void ReceivePhysicsCollision(FChaosPhysicsCollisionInfo& CollisionInfo)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GeometryCollectionEngine.SkeletalMeshSimulationComponent:ReceivePhysicsCollision", 112)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(CollisionInfo, FChaosPhysicsCollisionInfo, 0x0)
        }
    };


}
