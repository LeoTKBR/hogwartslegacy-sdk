#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/ChaosNiagara/EDataSortTypeEnum.hpp>
#include <UE4SS_SDK/Script/ChaosNiagara/EDataSourceTypeEnum.hpp>
#include <UE4SS_SDK/Script/ChaosNiagara/EDebugTypeEnum.hpp>
#include <UE4SS_SDK/Script/ChaosNiagara/ELocationFilteringModeEnum.hpp>
#include <UE4SS_SDK/Script/ChaosNiagara/ELocationXToSpawnEnum.hpp>
#include <UE4SS_SDK/Script/ChaosNiagara/ELocationYToSpawnEnum.hpp>
#include <UE4SS_SDK/Script/ChaosNiagara/ELocationZToSpawnEnum.hpp>
#include <UE4SS_SDK/Script/ChaosNiagara/ERandomVelocityGenerationTypeEnum.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector2D.hpp>
#include <UE4SS_SDK/Script/Niagara/NiagaraDataInterface.hpp>
#include <Unreal/Core/Containers/Set.hpp>

namespace WSDK
{
    class AChaosSolverActor;
    class UPhysicalMaterial;

    // Super Size: 0x38
    // Size: 0x288 (unaligned: 0x288, alignment: 0x8)
    class RC_UE4SS_SDK_API UNiagaraDataInterfaceChaosDestruction : public WSDK::UNiagaraDataInterface
    {
    public:
        // Properties.
        TSet<AChaosSolverActor*> ChaosSolverActorSet{}; // 0x38
        EDataSourceTypeEnum DataSourceType{}; // 0x88
        uint8 padding_1[0x3]{}; // 0x89
        int32 DataProcessFrequency{}; // 0x8C
        int32 MaxNumberOfDataEntriesToSpawn{}; // 0x90
        bool DoSpawn{}; // 0x94
        uint8 padding_2[0x3]{}; // 0x95
        FVector2D SpawnMultiplierMinMax{}; // 0x98
        float SpawnChance{}; // 0xA0
        FVector2D ImpulseToSpawnMinMax{}; // 0xA4
        FVector2D SpeedToSpawnMinMax{}; // 0xAC
        FVector2D MassToSpawnMinMax{}; // 0xB4
        FVector2D ExtentMinToSpawnMinMax{}; // 0xBC
        FVector2D ExtentMaxToSpawnMinMax{}; // 0xC4
        FVector2D VolumeToSpawnMinMax{}; // 0xCC
        FVector2D SolverTimeToSpawnMinMax{}; // 0xD4
        int32 SurfaceTypeToSpawn{}; // 0xDC
        ELocationFilteringModeEnum LocationFilteringMode{}; // 0xE0
        ELocationXToSpawnEnum LocationXToSpawn{}; // 0xE1
        uint8 padding_3[0x2]{}; // 0xE2
        FVector2D LocationXToSpawnMinMax{}; // 0xE4
        ELocationYToSpawnEnum LocationYToSpawn{}; // 0xEC
        uint8 padding_4[0x3]{}; // 0xED
        FVector2D LocationYToSpawnMinMax{}; // 0xF0
        ELocationZToSpawnEnum LocationZToSpawn{}; // 0xF8
        uint8 padding_5[0x3]{}; // 0xF9
        FVector2D LocationZToSpawnMinMax{}; // 0xFC
        float TrailMinSpeedToSpawn{}; // 0x104
        EDataSortTypeEnum DataSortingType{}; // 0x108
        bool bGetExternalCollisionData{}; // 0x109
        bool DoSpatialHash{}; // 0x10A
        uint8 padding_6[0x1]{}; // 0x10B
        FVector SpatialHashVolumeMin{}; // 0x10C
        FVector SpatialHashVolumeMax{}; // 0x118
        FVector SpatialHashVolumeCellSize{}; // 0x124
        int32 MaxDataPerCell{}; // 0x130
        bool bApplyMaterialsFilter{}; // 0x134
        uint8 padding_7[0x3]{}; // 0x135
        TSet<UPhysicalMaterial*> ChaosBreakingMaterialSet{}; // 0x138
        bool bGetExternalBreakingData{}; // 0x188
        bool bGetExternalTrailingData{}; // 0x189
        uint8 padding_8[0x2]{}; // 0x18A
        FVector2D RandomPositionMagnitudeMinMax{}; // 0x18C
        float InheritedVelocityMultiplier{}; // 0x194
        ERandomVelocityGenerationTypeEnum RandomVelocityGenerationType{}; // 0x198
        uint8 padding_9[0x3]{}; // 0x199
        FVector2D RandomVelocityMagnitudeMinMax{}; // 0x19C
        float SpreadAngleMax{}; // 0x1A4
        FVector VelocityOffsetMin{}; // 0x1A8
        FVector VelocityOffsetMax{}; // 0x1B4
        FVector2D FinalVelocityMagnitudeMinMax{}; // 0x1C0
        float MaxLatency{}; // 0x1C8
        EDebugTypeEnum DebugType{}; // 0x1CC
        uint8 padding_10[0x3]{}; // 0x1CD
        int32 LastSpawnedPointID{}; // 0x1D0
        float LastSpawnTime{}; // 0x1D4
        uint8 padding_11[0x10]{}; // 0x1D8
        float SolverTime{}; // 0x1E8
        float TimeStampOfLastProcessedData{}; // 0x1EC
        uint8 padding_12[0x98]{}; // 0x1F0

        // Functions.
    };


}
