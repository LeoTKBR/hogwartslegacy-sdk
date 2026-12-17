#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Box.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/Niagara/EEmitterCullingPriority.hpp>
#include <UE4SS_SDK/Script/Niagara/ENiagaraSimTarget.hpp>
#include <UE4SS_SDK/Script/Niagara/EParticleAllocationMode.hpp>
#include <UE4SS_SDK/Script/Niagara/NiagaraDetailsLevelScaleOverrides.hpp>
#include <UE4SS_SDK/Script/Niagara/NiagaraEmitterScalabilityOverrides.hpp>
#include <UE4SS_SDK/Script/Niagara/NiagaraEmitterScriptProperties.hpp>
#include <UE4SS_SDK/Script/Niagara/NiagaraEventScriptProperties.hpp>
#include <UE4SS_SDK/Script/Niagara/NiagaraPlatformSet.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/Core/Containers/Set.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class UNiagaraRendererProperties;
    class UNiagaraScript;
    class UNiagaraSimulationStageBase;

    // Super Size: 0x28
    // Size: 0x2A8 (unaligned: 0x2A8, alignment: 0x8)
    class RC_UE4SS_SDK_API UNiagaraEmitter : public RC::Unreal::UObject
    {
    public:
        // Properties.
        bool bLocalSpace{}; // 0x28
        bool bDeterminism{}; // 0x29
        uint8 padding_1[0x2]{}; // 0x2A
        int32 RandomSeed{}; // 0x2C
        EParticleAllocationMode AllocationMode{}; // 0x30
        uint8 padding_2[0x3]{}; // 0x31
        int32 PreAllocationCount{}; // 0x34
        FNiagaraEmitterScriptProperties UpdateScriptProps{}; // 0x38
        FNiagaraEmitterScriptProperties SpawnScriptProps{}; // 0x60
        ENiagaraSimTarget SimTarget{}; // 0x88
        uint8 padding_3[0x3]{}; // 0x89
        FBox FixedBounds{}; // 0x8C
        int32 MinDetailLevel{}; // 0xA8
        int32 MaxDetailLevel{}; // 0xAC
        FNiagaraDetailsLevelScaleOverrides GlobalSpawnCountScaleOverrides{}; // 0xB0
        uint8 padding_4[0x4]{}; // 0xC4
        FNiagaraPlatformSet Platforms{}; // 0xC8
        FNiagaraEmitterScalabilityOverrides ScalabilityOverrides{}; // 0xF8
        EEmitterCullingPriority CullingPriority{}; // 0x108
        uint8 padding_5[0x3]{}; // 0x109
        int32 DisableLightsForQualityLevel{}; // 0x10C
        uint8 bInterpolatedSpawning : 1{}; // 0x110 (0x1)
        uint8 bFixedBounds : 1{}; // 0x110 (0x2)
        uint8 bUseMinDetailLevel : 1{}; // 0x110 (0x4)
        uint8 bUseMaxDetailLevel : 1{}; // 0x110 (0x8)
        uint8 bOverrideGlobalSpawnCountScale : 1{}; // 0x110 (0x10)
        uint8 bRequiresPersistentIDs : 1{}; // 0x110 (0x20)
        uint8 bCombineEventSpawn : 1{}; // 0x110 (0x40)
        uint8 padding_6 : 1{}; // 0x110 (0x80)
        uint8 padding_7[0x3]{}; // 0x111
        float MaxDeltaTimePerTick{}; // 0x114
        uint32 DefaultShaderStageIndex{}; // 0x118
        uint32 MaxUpdateIterations{}; // 0x11C
        TSet<uint32> SpawnStages{}; // 0x120
        uint8 bSimulationStagesEnabled : 1{}; // 0x170 (0x1)
        uint8 bDeprecatedShaderStagesEnabled : 1{}; // 0x170 (0x2)
        uint8 bLimitDeltaTime : 1{}; // 0x170 (0x4)
        uint8 padding_8 : 1{}; // 0x170 (0x8)
        uint8 padding_9 : 1{}; // 0x170 (0x10)
        uint8 padding_10 : 1{}; // 0x170 (0x20)
        uint8 padding_11 : 1{}; // 0x170 (0x40)
        uint8 padding_12 : 1{}; // 0x170 (0x80)
        uint8 padding_13[0x7]{}; // 0x171
        FString UniqueEmitterName{}; // 0x178
        TArray<UNiagaraRendererProperties*> RendererProperties{}; // 0x188
        TArray<FNiagaraEventScriptProperties> EventHandlerScriptProps{}; // 0x198
        TArray<UNiagaraSimulationStageBase*> SimulationStages{}; // 0x1A8
        UNiagaraScript* GPUComputeScript{}; // 0x1B8
        TArray<FName> SharedEventGeneratorIds{}; // 0x1C0
        uint8 padding_14[0xD8]{}; // 0x1D0

        // Functions.
    };


}
