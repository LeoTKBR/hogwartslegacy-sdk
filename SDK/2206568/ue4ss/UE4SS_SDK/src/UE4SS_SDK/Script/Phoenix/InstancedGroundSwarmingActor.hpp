#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>
#include <UE4SS_SDK/Script/Phoenix/EGroundSwarmingExitType.hpp>
#include <UE4SS_SDK/Script/Phoenix/GroundSwarmBurrowingParameters.hpp>
#include <UE4SS_SDK/Script/Phoenix/GroundSwarmExternals.hpp>
#include <UE4SS_SDK/Script/Phoenix/GroundSwarmGenerationParameters.hpp>
#include <UE4SS_SDK/Script/Phoenix/GroundSwarmInitialShapeSettings.hpp>
#include <UE4SS_SDK/Script/Phoenix/GroundSwarmVoxelCollisionParameters.hpp>
#include <UE4SS_SDK/Script/Phoenix/GroundSwarmerInitialConditions.hpp>
#include <UE4SS_SDK/Script/Phoenix/GroundSwarmerInitialState.hpp>
#include <UE4SS_SDK/Script/Phoenix/GroundSwarmingDeathVolumes.hpp>
#include <UE4SS_SDK/Script/Phoenix/GroundSwarmingExternalForces.hpp>
#include <UE4SS_SDK/Script/Phoenix/GroundSwarmingFocus.hpp>
#include <UE4SS_SDK/Script/Phoenix/GroundSwarmingForceModifiers.hpp>
#include <UE4SS_SDK/Script/Phoenix/GroundSwarmingParameters.hpp>
#include <UE4SS_SDK/Script/Phoenix/GroundSwarmingTargetTracker.hpp>
#include <UE4SS_SDK/Script/Phoenix/SimpleTopologyParams.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/Core/Containers/Map.hpp>

namespace WSDK
{
    class AActor;
    class UAkAudioEvent;
    class UAkComponent;
    class UInstancedStaticMeshComponent;
    class UParticleSystem;

    // Super Size: 0x248
    // Size: 0x890 (unaligned: 0x890, alignment: 0x10)
    class RC_UE4SS_SDK_API AInstancedGroundSwarmingActor : public WSDK::AActor
    {
    public:
        // Properties.
        UInstancedStaticMeshComponent* GroundSwarmMeshes{}; // 0x248
        uint8 padding_1[0x10]{}; // 0x250
        FGroundSwarmingParameters GroundSwarmingParams{}; // 0x260
        FGroundSwarmVoxelCollisionParameters CollisionParams{}; // 0x2B0
        FSimpleTopologyParams TopologyParams{}; // 0x2E4
        uint8 padding_2[0x4]{}; // 0x2FC
        FGroundSwarmingFocus ExternalFollow{}; // 0x300
        float FollowForceModifier{}; // 0x3A0
        uint8 padding_3[0x4]{}; // 0x3A4
        FGroundSwarmingExternalForces ExternalForces{}; // 0x3A8
        FGroundSwarmingForceModifiers ForceModifiers{}; // 0x3B8
        FGroundSwarmingDeathVolumes DeathVolumes{}; // 0x3C8
        uint8 padding_4[0x8]{}; // 0x3D8
        FGroundSwarmExternals Externals{}; // 0x3E0
        FGroundSwarmGenerationParameters GroundSwarmGenerationParams{}; // 0x4D0
        FGroundSwarmerInitialConditions GroundSwarmInitialConditions{}; // 0x4E0
        FVector InitialVelocityScale{}; // 0x51C
        float InitialSpawnHiddenPercent{}; // 0x528
        float InitialSpawnHiddenTimeMin{}; // 0x52C
        float InitialSpawnHiddenTimeMax{}; // 0x530
        float InitialFreezeTimeMin{}; // 0x534
        float InitialFreezeTimeMax{}; // 0x538
        uint8 padding_5[0x4]{}; // 0x53C
        AActor* InitialShapeTo{}; // 0x540
        FGroundSwarmInitialShapeSettings InitialShapeToSettings{}; // 0x548
        uint8 padding_6[0x4]{}; // 0x554
        UAkAudioEvent* OnSwarmStartAudio{}; // 0x558
        UAkAudioEvent* OnSwarmDispersedAudio{}; // 0x560
        bool bSwarmStartDisperseMulti{}; // 0x568
        uint8 padding_7[0x7]{}; // 0x569
        UParticleSystem* OnHitTarget{}; // 0x570
        UAkAudioEvent* OnHitTargetAudio{}; // 0x578
        UParticleSystem* OnKillVolume{}; // 0x580
        UAkAudioEvent* OnKillVolumeAudio{}; // 0x588
        UParticleSystem* OnPoof{}; // 0x590
        UAkAudioEvent* OnPoofAudio{}; // 0x598
        UParticleSystem* OnBurrow{}; // 0x5A0
        UAkAudioEvent* OnBurrowAudio{}; // 0x5A8
        float OnBurrowUpOffset{}; // 0x5B0
        FGroundSwarmBurrowingParameters BurrowingParameters{}; // 0x5B4
        float Timeout{}; // 0x5E4
        float TimeoutModifier{}; // 0x5E8
        float TargetThresholdPercent{}; // 0x5EC
        float TargetThresholdDelay{}; // 0x5F0
        bool bAutoStart{}; // 0x5F4
        bool bAutoDestroyWhenDone{}; // 0x5F5
        uint8 padding_8[0x222]{}; // 0x5F6
        TArray<FGroundSwarmerInitialState> InitialStates{}; // 0x818
        UAkComponent* SwarmAudioSource{}; // 0x828
        TMap<AActor*, FGroundSwarmingTargetTracker> TargetTrackingMap{}; // 0x830
        bool bShapeApplied{}; // 0x880
        bool bSignalledDestroyWhenDone{}; // 0x881
        bool bSwarmAudioEnded{}; // 0x882
        uint8 padding_9[0xD]{}; // 0x883

        // Functions.
        void Stop()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.InstancedGroundSwarmingActor:Stop", 0)
            UE_CALL_FUNCTION()
        }
        void SetTargetFocii(AActor* Target)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.InstancedGroundSwarmingActor:SetTargetFocii", 8)
            UE_COPY_PROPERTY_CUSTOM(Target, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void Reset()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.InstancedGroundSwarmingActor:Reset", 0)
            UE_CALL_FUNCTION()
        }
        void Regenerate()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.InstancedGroundSwarmingActor:Regenerate", 0)
            UE_CALL_FUNCTION()
        }
        void Pause()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.InstancedGroundSwarmingActor:Pause", 0)
            UE_CALL_FUNCTION()
        }
        void IsRunning(bool& bIsRunning)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.InstancedGroundSwarmingActor:IsRunning", 1)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bIsRunning, bool, 0x0)
        }
        bool IsExiting()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.InstancedGroundSwarmingActor:IsExiting", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        void Go()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.InstancedGroundSwarmingActor:Go", 0)
            UE_CALL_FUNCTION()
        }
        void Generate()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.InstancedGroundSwarmingActor:Generate", 0)
            UE_CALL_FUNCTION()
        }
        void BeginExiting(EGroundSwarmingExitType Type, bool disableTargets)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.InstancedGroundSwarmingActor:BeginExiting", 2)
            UE_COPY_PROPERTY_CUSTOM(Type, EGroundSwarmingExitType, 0x0)
            UE_COPY_PROPERTY_CUSTOM(disableTargets, bool, 0x1)
            UE_CALL_FUNCTION()
        }
    };


}
