#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/ETrailsRenderAxisOption.hpp>
#include <UE4SS_SDK/Script/Engine/ParticleModuleTypeDataBase.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class UStaticMesh;

    // Super Size: 0x30
    // Size: 0xB0 (unaligned: 0xB0, alignment: 0x8)
    class RC_UE4SS_SDK_API UParticleModuleTypeDataRibbon : public WSDK::UParticleModuleTypeDataBase
    {
    public:
        // Properties.
        int32 MaxTessellationBetweenParticles{}; // 0x30
        int32 SheetsPerTrail{}; // 0x34
        int32 MaxTrailCount{}; // 0x38
        int32 MaxParticleInTrailCount{}; // 0x3C
        int32 NumRibbonVerts{}; // 0x40
        bool ConnectAdjecentRibbons{}; // 0x44
        uint8 padding_1[0x3]{}; // 0x45
        UStaticMesh* Mesh{}; // 0x48
        uint8 padding_2[0x40]{}; // 0x50
        uint8 bDeadTrailsOnDeactivate : 1{}; // 0x90 (0x1)
        uint8 bDeadTrailsOnSourceLoss : 1{}; // 0x90 (0x2)
        uint8 bClipSourceSegement : 1{}; // 0x90 (0x4)
        uint8 bEnablePreviousTangentRecalculation : 1{}; // 0x90 (0x8)
        uint8 bTangentRecalculationEveryFrame : 1{}; // 0x90 (0x10)
        uint8 bSpawnInitialParticle : 1{}; // 0x90 (0x20)
        uint8 padding_3 : 1{}; // 0x90 (0x40)
        uint8 padding_4 : 1{}; // 0x90 (0x80)
        uint8 padding_5[0x3]{}; // 0x91
        TEnumAsByte<ETrailsRenderAxisOption> RenderAxis{}; // 0x94
        uint8 padding_6[0x3]{}; // 0x95
        float TangentSpawningScalar{}; // 0x98
        uint8 bRenderGeometry : 1{}; // 0x9C (0x1)
        uint8 bRenderSpawnPoints : 1{}; // 0x9C (0x2)
        uint8 bRenderTangents : 1{}; // 0x9C (0x4)
        uint8 bRenderTessellation : 1{}; // 0x9C (0x8)
        uint8 padding_7 : 1{}; // 0x9C (0x10)
        uint8 padding_8 : 1{}; // 0x9C (0x20)
        uint8 padding_9 : 1{}; // 0x9C (0x40)
        uint8 padding_10 : 1{}; // 0x9C (0x80)
        uint8 padding_11[0x3]{}; // 0x9D
        float TilingDistance{}; // 0xA0
        float DistanceTessellationStepSize{}; // 0xA4
        uint8 bEnableTangentDiffInterpScale : 1{}; // 0xA8 (0x1)
        uint8 padding_12 : 1{}; // 0xA8 (0x2)
        uint8 padding_13 : 1{}; // 0xA8 (0x4)
        uint8 padding_14 : 1{}; // 0xA8 (0x8)
        uint8 padding_15 : 1{}; // 0xA8 (0x10)
        uint8 padding_16 : 1{}; // 0xA8 (0x20)
        uint8 padding_17 : 1{}; // 0xA8 (0x40)
        uint8 padding_18 : 1{}; // 0xA8 (0x80)
        uint8 padding_19[0x3]{}; // 0xA9
        float TangentTessellationScalar{}; // 0xAC

        // Functions.
    };


}
