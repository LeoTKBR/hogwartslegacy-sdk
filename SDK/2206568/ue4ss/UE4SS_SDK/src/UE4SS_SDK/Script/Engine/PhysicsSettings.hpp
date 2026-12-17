#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/BroadphaseSettings.hpp>
#include <UE4SS_SDK/Script/Engine/ChaosPhysicsSettings.hpp>
#include <UE4SS_SDK/Script/Engine/ESettingsDOF.hpp>
#include <UE4SS_SDK/Script/Engine/ESettingsLockedAxis.hpp>
#include <UE4SS_SDK/Script/Engine/PhysicalSurfaceName.hpp>
#include <UE4SS_SDK/Script/Engine/RigidBodyErrorCorrection.hpp>
#include <UE4SS_SDK/Script/PhysicsCore/PhysicsSettingsCore.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    // Super Size: 0xE8
    // Size: 0x1B0 (unaligned: 0x1B0, alignment: 0x8)
    class RC_UE4SS_SDK_API UPhysicsSettings : public WSDK::UPhysicsSettingsCore
    {
    public:
        // Properties.
        FRigidBodyErrorCorrection PhysicErrorCorrection{}; // 0xE8
        TEnumAsByte<ESettingsLockedAxis::Type> LockedAxis{}; // 0x11C
        TEnumAsByte<ESettingsDOF::Type> DefaultDegreesOfFreedom{}; // 0x11D
        bool bSuppressFaceRemapTable{}; // 0x11E
        bool bSupportUVFromHitResults{}; // 0x11F
        bool bDisableActiveActors{}; // 0x120
        bool bDisableKinematicStaticPairs{}; // 0x121
        bool bDisableKinematicKinematicPairs{}; // 0x122
        bool bDisableCCD{}; // 0x123
        bool bEnableEnhancedDeterminism{}; // 0x124
        uint8 padding_1[0x3]{}; // 0x125
        float AnimPhysicsMinDeltaTime{}; // 0x128
        bool bSimulateAnimPhysicsAfterReset{}; // 0x12C
        uint8 padding_2[0x3]{}; // 0x12D
        float MinPhysicsDeltaTime{}; // 0x130
        float MaxPhysicsDeltaTime{}; // 0x134
        bool bSubstepping{}; // 0x138
        bool bSubsteppingAsync{}; // 0x139
        bool bTickPhysicsAsync{}; // 0x13A
        uint8 padding_3[0x1]{}; // 0x13B
        float AsyncFixedTimeStepSize{}; // 0x13C
        float MaxSubstepDeltaTime{}; // 0x140
        int32 MaxSubsteps{}; // 0x144
        float SyncSceneSmoothingFactor{}; // 0x148
        float InitialAverageFrameRate{}; // 0x14C
        int32 PhysXTreeRebuildRate{}; // 0x150
        uint8 padding_4[0x4]{}; // 0x154
        TArray<FPhysicalSurfaceName> PhysicalSurfaces{}; // 0x158
        FBroadphaseSettings DefaultBroadphaseSettings{}; // 0x168
        float MinDeltaVelocityForHitEvents{}; // 0x1A8
        FChaosPhysicsSettings ChaosSettings{}; // 0x1AC
        uint8 padding_5[0x1]{}; // 0x1AF

        // Functions.
    };


}
