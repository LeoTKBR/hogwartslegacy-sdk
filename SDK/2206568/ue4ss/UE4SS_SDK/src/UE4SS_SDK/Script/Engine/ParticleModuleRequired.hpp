#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Rotator.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/EEmitterNormalsMode.hpp>
#include <UE4SS_SDK/Script/Engine/EOpacitySourceMode.hpp>
#include <UE4SS_SDK/Script/Engine/EParticleBurstMethod.hpp>
#include <UE4SS_SDK/Script/Engine/EParticleScreenAlignment.hpp>
#include <UE4SS_SDK/Script/Engine/EParticleSortMode.hpp>
#include <UE4SS_SDK/Script/Engine/EParticleSubUVInterpMethod.hpp>
#include <UE4SS_SDK/Script/Engine/EParticleUVFlipMode.hpp>
#include <UE4SS_SDK/Script/Engine/ESubUVBoundingVertexCount.hpp>
#include <UE4SS_SDK/Script/Engine/ParticleBurst.hpp>
#include <UE4SS_SDK/Script/Engine/ParticleModule.hpp>
#include <UE4SS_SDK/Script/Engine/RawDistributionFloat.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class UMaterialInterface;
    class UTexture2D;

    // Super Size: 0x30
    // Size: 0x140 (unaligned: 0x140, alignment: 0x8)
    class RC_UE4SS_SDK_API UParticleModuleRequired : public WSDK::UParticleModule
    {
    public:
        // Properties.
        UMaterialInterface* Material{}; // 0x30
        float MinFacingCameraBlendDistance{}; // 0x38
        float MaxFacingCameraBlendDistance{}; // 0x3C
        FVector EmitterOrigin{}; // 0x40
        FRotator EmitterRotation{}; // 0x4C
        TEnumAsByte<EParticleScreenAlignment> ScreenAlignment{}; // 0x58
        uint8 bUseLocalSpace : 1{}; // 0x59 (0x1)
        uint8 bKillOnDeactivate : 1{}; // 0x59 (0x2)
        uint8 bKillOnCompleted : 1{}; // 0x59 (0x4)
        uint8 padding_1 : 1{}; // 0x59 (0x8)
        uint8 padding_2 : 1{}; // 0x59 (0x10)
        uint8 padding_3 : 1{}; // 0x59 (0x20)
        uint8 padding_4 : 1{}; // 0x59 (0x40)
        uint8 padding_5 : 1{}; // 0x59 (0x80)
        TEnumAsByte<EParticleSortMode> SortMode{}; // 0x5A
        uint8 bUseLegacyEmitterTime : 1{}; // 0x5B (0x1)
        uint8 bRemoveHMDRoll : 1{}; // 0x5B (0x2)
        uint8 bEmitterDurationUseRange : 1{}; // 0x5B (0x4)
        uint8 padding_6 : 1{}; // 0x5B (0x8)
        uint8 padding_7 : 1{}; // 0x5B (0x10)
        uint8 padding_8 : 1{}; // 0x5B (0x20)
        uint8 padding_9 : 1{}; // 0x5B (0x40)
        uint8 padding_10 : 1{}; // 0x5B (0x80)
        float EmitterDuration{}; // 0x5C
        FRawDistributionFloat Spawnrate{}; // 0x60
        TArray<FParticleBurst> BurstList{}; // 0x90
        float EmitterDelay{}; // 0xA0
        float EmitterDelayLow{}; // 0xA4
        uint8 bDelayFirstLoopOnly : 1{}; // 0xA8 (0x1)
        uint8 padding_11 : 1{}; // 0xA8 (0x2)
        uint8 padding_12 : 1{}; // 0xA8 (0x4)
        uint8 padding_13 : 1{}; // 0xA8 (0x8)
        uint8 padding_14 : 1{}; // 0xA8 (0x10)
        uint8 padding_15 : 1{}; // 0xA8 (0x20)
        uint8 padding_16 : 1{}; // 0xA8 (0x40)
        uint8 padding_17 : 1{}; // 0xA8 (0x80)
        TEnumAsByte<EParticleSubUVInterpMethod> InterpolationMethod{}; // 0xA9
        uint8 bScaleUV : 1{}; // 0xAA (0x1)
        uint8 bEmitterDelayUseRange : 1{}; // 0xAA (0x2)
        uint8 padding_18 : 1{}; // 0xAA (0x4)
        uint8 padding_19 : 1{}; // 0xAA (0x8)
        uint8 padding_20 : 1{}; // 0xAA (0x10)
        uint8 padding_21 : 1{}; // 0xAA (0x20)
        uint8 padding_22 : 1{}; // 0xAA (0x40)
        uint8 padding_23 : 1{}; // 0xAA (0x80)
        TEnumAsByte<EParticleBurstMethod> ParticleBurstMethod{}; // 0xAB
        uint8 bOverrideSystemMacroUV : 1{}; // 0xAC (0x1)
        uint8 bUseMaxDrawCount : 1{}; // 0xAC (0x2)
        uint8 padding_24 : 1{}; // 0xAC (0x4)
        uint8 padding_25 : 1{}; // 0xAC (0x8)
        uint8 padding_26 : 1{}; // 0xAC (0x10)
        uint8 padding_27 : 1{}; // 0xAC (0x20)
        uint8 padding_28 : 1{}; // 0xAC (0x40)
        uint8 padding_29 : 1{}; // 0xAC (0x80)
        TEnumAsByte<EOpacitySourceMode> OpacitySourceMode{}; // 0xAD
        TEnumAsByte<EEmitterNormalsMode> EmitterNormalsMode{}; // 0xAE
        uint8 bOrbitModuleAffectsVelocityAlignment : 1{}; // 0xAF (0x1)
        uint8 padding_30 : 1{}; // 0xAF (0x2)
        uint8 padding_31 : 1{}; // 0xAF (0x4)
        uint8 padding_32 : 1{}; // 0xAF (0x8)
        uint8 padding_33 : 1{}; // 0xAF (0x10)
        uint8 padding_34 : 1{}; // 0xAF (0x20)
        uint8 padding_35 : 1{}; // 0xAF (0x40)
        uint8 padding_36 : 1{}; // 0xAF (0x80)
        int32 SubImages_Horizontal{}; // 0xB0
        int32 SubImages_Vertical{}; // 0xB4
        float RandomImageTime{}; // 0xB8
        int32 RandomImageChanges{}; // 0xBC
        FVector MacroUVPosition{}; // 0xC0
        float MacroUVRadius{}; // 0xCC
        EParticleUVFlipMode UVFlippingMode{}; // 0xD0
        TEnumAsByte<ESubUVBoundingVertexCount> BoundingMode{}; // 0xD1
        uint8 bDurationRecalcEachLoop : 1{}; // 0xD2 (0x1)
        uint8 padding_37 : 1{}; // 0xD2 (0x2)
        uint8 padding_38 : 1{}; // 0xD2 (0x4)
        uint8 padding_39 : 1{}; // 0xD2 (0x8)
        uint8 padding_40 : 1{}; // 0xD2 (0x10)
        uint8 padding_41 : 1{}; // 0xD2 (0x20)
        uint8 padding_42 : 1{}; // 0xD2 (0x40)
        uint8 padding_43 : 1{}; // 0xD2 (0x80)
        uint8 padding_44[0x1]{}; // 0xD3
        FVector NormalsSphereCenter{}; // 0xD4
        float AlphaThreshold{}; // 0xE0
        int32 EmitterLoops{}; // 0xE4
        UTexture2D* CutoutTexture{}; // 0xE8
        int32 MaxDrawCount{}; // 0xF0
        float EmitterDurationLow{}; // 0xF4
        FVector NormalsCylinderDirection{}; // 0xF8
        uint8 padding_45[0x4]{}; // 0x104
        TArray<FName> NamedMaterialOverrides{}; // 0x108
        uint8 padding_46[0x28]{}; // 0x118

        // Functions.
    };


}
