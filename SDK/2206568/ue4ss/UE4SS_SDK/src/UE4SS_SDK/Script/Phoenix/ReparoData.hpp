#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/DataAsset.hpp>
#include <UE4SS_SDK/Script/Phoenix/MultiVfx.hpp>

namespace WSDK
{
    class UAkAudioEvent;
    class UCurveFloat;
    class UCurveVector;
    class UNiagaraSystem;
    class UParticleSystem;

    // Super Size: 0x30
    // Size: 0x138 (unaligned: 0x138, alignment: 0x8)
    class RC_UE4SS_SDK_API UReparoData : public WSDK::UDataAsset
    {
    public:
        // Properties.
        float RepairTime{}; // 0x30
        float DelayBetweenChunks{}; // 0x34
        bool ScaleDelayBasedOnChunkZ{}; // 0x38
        bool ScaleDelayBasedOnDistanceFromPoint{}; // 0x39
        uint8 padding_1[0x2]{}; // 0x3A
        FVector ReferencePoint{}; // 0x3C
        bool DiminishDelay{}; // 0x48
        uint8 padding_2[0x3]{}; // 0x49
        float MaxDelayBetweenSpells{}; // 0x4C
        UParticleSystem* RepairChunkParticleSystem{}; // 0x50
        UNiagaraSystem* RepairChunkNiagaraVfx{}; // 0x58
        UParticleSystem* SmallRepairChunkParticleSystem{}; // 0x60
        UNiagaraSystem* SmallRepairChunkNiagaraVfx{}; // 0x68
        float SmallChunkSize{}; // 0x70
        float ChunkParticleProbability{}; // 0x74
        UAkAudioEvent* RepairSfx{}; // 0x78
        float RepairAlmostCompleteTime{}; // 0x80
        uint8 padding_3[0x4]{}; // 0x84
        UAkAudioEvent* RepairAlmostCompleteSfx{}; // 0x88
        UParticleSystem* RepairSwapParticleSystem{}; // 0x90
        UNiagaraSystem* RepairSwapNiagaraVfx{}; // 0x98
        UAkAudioEvent* RepairCompleteSfx{}; // 0xA0
        FMultiVfx RepairCompleteChunkVfx{}; // 0xA8
        float EaseForRepairParticles{}; // 0xC0
        FVector OffsetForRepairParticles{}; // 0xC4
        UCurveVector* SpellTranslate{}; // 0xD0
        UCurveVector* SpellScale{}; // 0xD8
        UCurveVector* SpellRotate{}; // 0xE0
        UCurveFloat* ChunkEase{}; // 0xE8
        UCurveVector* EaseResultsScale{}; // 0xF0
        bool RepeatCurveOverDistance{}; // 0xF8
        uint8 padding_4[0x3]{}; // 0xF9
        float RepeatDistance{}; // 0xFC
        bool ScaleDistanceBasedOnChunkSize{}; // 0x100
        uint8 padding_5[0x3]{}; // 0x101
        float ReferenceChunkSize{}; // 0x104
        UCurveVector* ChunkTranslate{}; // 0x108
        UCurveVector* ChunkScale{}; // 0x110
        UCurveVector* ChunkRotate{}; // 0x118
        FVector RandomMinFactor{}; // 0x120
        FVector RandomMaxFactor{}; // 0x12C

        // Functions.
    };


}
