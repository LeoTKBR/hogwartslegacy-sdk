#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Phoenix/CreatureParticleSurfaceList.hpp>
#include <UE4SS_SDK/Script/Phoenix/ECreatureImpactSize.hpp>
#include <UE4SS_SDK/Script/Phoenix/ImpactCameraShakeData.hpp>
#include <UE4SS_SDK/Script/PhysicsCore/EPhysicalSurface.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class UAkAudioEvent;

    // Super Size: 0x28
    // Size: 0x208 (unaligned: 0x208, alignment: 0x8)
    class RC_UE4SS_SDK_API UCreature_FootstepDataAsset : public RC::Unreal::UObject
    {
    public:
        // Properties.
        TMap<TEnumAsByte<EPhysicalSurface>, FName> DefaultAudioSurfaceSwitchStates{}; // 0x28
        FName DefaultAudioSwitchState{}; // 0x78
        FCreatureParticleSurfaceList DefaultParticleSurfaceSystems{}; // 0x80
        float AudioMaxDistanceToCamera{}; // 0x110
        uint8 padding_1[0x4]{}; // 0x114
        UAkAudioEvent* AudioEvent{}; // 0x118
        FName AudioSwitchGroup{}; // 0x120
        float AudioImpactStrengthArray[3]{}; // 0x128
        uint8 padding_2[0x4]{}; // 0x134
        UAkAudioEvent* MotionEvent{}; // 0x138
        UAkAudioEvent* PlayerMountedMotionEvent{}; // 0x140
        int32 ParticlesMaxLOD{}; // 0x148
        float ParticlesMaxDistanceToCamera{}; // 0x14C
        float DecalScale{}; // 0x150
        FVector DecalOffset{}; // 0x154
        float EffectScale{}; // 0x160
        uint8 padding_3[0x4]{}; // 0x164
        TMap<TEnumAsByte<EPhysicalSurface>, FCreatureParticleSurfaceList> ParticleSurfaceSystems{}; // 0x168
        TMap<ECreatureImpactSize, FImpactCameraShakeData> CameraShakeDataMap{}; // 0x1B8

        // Functions.
    };


}
