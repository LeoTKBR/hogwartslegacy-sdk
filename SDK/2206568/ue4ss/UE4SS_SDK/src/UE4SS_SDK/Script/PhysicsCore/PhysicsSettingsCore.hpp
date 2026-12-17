#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Chaos/ChaosSolverConfiguration.hpp>
#include <UE4SS_SDK/Script/DeveloperSettings/DeveloperSettings.hpp>
#include <UE4SS_SDK/Script/PhysicsCore/ECollisionTraceFlag.hpp>
#include <UE4SS_SDK/Script/PhysicsCore/EFrictionCombineMode.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    // Super Size: 0x38
    // Size: 0xE8 (unaligned: 0xE8, alignment: 0x8)
    class RC_UE4SS_SDK_API UPhysicsSettingsCore : public WSDK::UDeveloperSettings
    {
    public:
        // Properties.
        float DefaultGravityZ{}; // 0x38
        float DefaultTerminalVelocity{}; // 0x3C
        float DefaultFluidFriction{}; // 0x40
        int32 SimulateScratchMemorySize{}; // 0x44
        int32 RagdollAggregateThreshold{}; // 0x48
        float TriangleMeshTriangleMinAreaThreshold{}; // 0x4C
        bool bEnableShapeSharing{}; // 0x50
        bool bEnablePCM{}; // 0x51
        bool bEnableStabilization{}; // 0x52
        bool bWarnMissingLocks{}; // 0x53
        bool bEnable2DPhysics{}; // 0x54
        bool bDefaultHasComplexCollision{}; // 0x55
        uint8 padding_1[0x2]{}; // 0x56
        float BounceThresholdVelocity{}; // 0x58
        TEnumAsByte<EFrictionCombineMode::Type> FrictionCombineMode{}; // 0x5C
        TEnumAsByte<EFrictionCombineMode::Type> RestitutionCombineMode{}; // 0x5D
        uint8 padding_2[0x2]{}; // 0x5E
        float MaxAngularVelocity{}; // 0x60
        float MaxDepenetrationVelocity{}; // 0x64
        float ContactOffsetMultiplier{}; // 0x68
        float MinContactOffset{}; // 0x6C
        float MaxContactOffset{}; // 0x70
        bool bSimulateSkeletalMeshOnDedicatedServer{}; // 0x74
        TEnumAsByte<ECollisionTraceFlag> DefaultShapeComplexity{}; // 0x75
        uint8 padding_3[0x2]{}; // 0x76
        FChaosSolverConfiguration SolverOptions{}; // 0x78
        uint8 padding_4[0x4]{}; // 0xE4

        // Functions.
    };


}
