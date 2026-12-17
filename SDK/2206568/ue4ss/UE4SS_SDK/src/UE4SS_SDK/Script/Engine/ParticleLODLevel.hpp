#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UParticleModule;
    class UParticleModuleEventGenerator;
    class UParticleModuleEventReceiverBase;
    class UParticleModuleOrbit;
    class UParticleModuleRequired;
    class UParticleModuleSpawn;
    class UParticleModuleSpawnBase;
    class UParticleModuleTypeDataBase;

    // Super Size: 0x28
    // Size: 0xB8 (unaligned: 0xB8, alignment: 0x8)
    class RC_UE4SS_SDK_API UParticleLODLevel : public RC::Unreal::UObject
    {
    public:
        // Properties.
        int32 Level{}; // 0x28
        uint8 bEnabled : 1{}; // 0x2C (0x1)
        uint8 padding_1 : 1{}; // 0x2C (0x2)
        uint8 padding_2 : 1{}; // 0x2C (0x4)
        uint8 padding_3 : 1{}; // 0x2C (0x8)
        uint8 padding_4 : 1{}; // 0x2C (0x10)
        uint8 padding_5 : 1{}; // 0x2C (0x20)
        uint8 padding_6 : 1{}; // 0x2C (0x40)
        uint8 padding_7 : 1{}; // 0x2C (0x80)
        uint8 padding_8[0x3]{}; // 0x2D
        UParticleModuleRequired* RequiredModule{}; // 0x30
        TArray<UParticleModule*> modules{}; // 0x38
        UParticleModuleTypeDataBase* TypeDataModule{}; // 0x48
        UParticleModuleSpawn* SpawnModule{}; // 0x50
        UParticleModuleEventGenerator* EventGenerator{}; // 0x58
        TArray<UParticleModuleSpawnBase*> SpawningModules{}; // 0x60
        TArray<UParticleModule*> SpawnModules{}; // 0x70
        TArray<UParticleModule*> UpdateModules{}; // 0x80
        TArray<UParticleModuleOrbit*> OrbitModules{}; // 0x90
        TArray<UParticleModuleEventReceiverBase*> EventReceiverModules{}; // 0xA0
        uint8 ConvertedModules : 1{}; // 0xB0 (0x1)
        uint8 padding_9 : 1{}; // 0xB0 (0x2)
        uint8 padding_10 : 1{}; // 0xB0 (0x4)
        uint8 padding_11 : 1{}; // 0xB0 (0x8)
        uint8 padding_12 : 1{}; // 0xB0 (0x10)
        uint8 padding_13 : 1{}; // 0xB0 (0x20)
        uint8 padding_14 : 1{}; // 0xB0 (0x40)
        uint8 padding_15 : 1{}; // 0xB0 (0x80)
        uint8 padding_16[0x3]{}; // 0xB1
        int32 PeakActiveParticles{}; // 0xB4

        // Functions.
    };


}
