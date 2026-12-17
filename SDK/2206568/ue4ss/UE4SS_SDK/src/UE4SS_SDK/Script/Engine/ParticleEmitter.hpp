#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/Engine/EEmitterRenderMode.hpp>
#include <UE4SS_SDK/Script/Engine/EParticleSignificanceLevel.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class UParticleLODLevel;

    // Super Size: 0x28
    // Size: 0x1B8 (unaligned: 0x1B8, alignment: 0x8)
    class RC_UE4SS_SDK_API UParticleEmitter : public RC::Unreal::UObject
    {
    public:
        // Properties.
        FName EmitterName{}; // 0x28
        int32 SubUVDataOffset{}; // 0x30
        TEnumAsByte<EEmitterRenderMode> EmitterRenderMode{}; // 0x34
        EParticleSignificanceLevel SignificanceLevel{}; // 0x35
        uint8 padding_1[0x1]{}; // 0x36
        uint8 bUseLegacySpawningBehavior : 1{}; // 0x37 (0x1)
        uint8 padding_2 : 1{}; // 0x37 (0x2)
        uint8 padding_3 : 1{}; // 0x37 (0x4)
        uint8 padding_4 : 1{}; // 0x37 (0x8)
        uint8 ConvertedModules : 1{}; // 0x37 (0x10)
        uint8 bIsSoloing : 1{}; // 0x37 (0x20)
        uint8 bCookedOut : 1{}; // 0x37 (0x40)
        uint8 bDisabledLODsKeepEmitterAlive : 1{}; // 0x37 (0x80)
        uint8 bDisableWhenInsignficant : 1{}; // 0x38 (0x1)
        uint8 padding_5 : 1{}; // 0x38 (0x2)
        uint8 padding_6 : 1{}; // 0x38 (0x4)
        uint8 padding_7 : 1{}; // 0x38 (0x8)
        uint8 padding_8 : 1{}; // 0x38 (0x10)
        uint8 padding_9 : 1{}; // 0x38 (0x20)
        uint8 padding_10 : 1{}; // 0x38 (0x40)
        uint8 padding_11 : 1{}; // 0x38 (0x80)
        uint8 padding_12[0x7]{}; // 0x39
        TArray<UParticleLODLevel*> LODLevels{}; // 0x40
        int32 PeakActiveParticles{}; // 0x50
        int32 InitialAllocationCount{}; // 0x54
        float QualityLevelSpawnRateScale{}; // 0x58
        uint32 DetailModeBitmask{}; // 0x5C
        uint8 padding_13[0x158]{}; // 0x60

        // Functions.
    };


}
