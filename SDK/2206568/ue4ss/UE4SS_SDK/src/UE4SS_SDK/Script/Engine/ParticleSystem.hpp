#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Box.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/EParticleSignificanceLevel.hpp>
#include <UE4SS_SDK/Script/Engine/EParticleSystemInsignificanceReaction.hpp>
#include <UE4SS_SDK/Script/Engine/EParticleSystemOcclusionBoundsMethod.hpp>
#include <UE4SS_SDK/Script/Engine/EParticleSystemUpdateMode.hpp>
#include <UE4SS_SDK/Script/Engine/FXSystemAsset.hpp>
#include <UE4SS_SDK/Script/Engine/LODSoloTrack.hpp>
#include <UE4SS_SDK/Script/Engine/NamedEmitterMaterial.hpp>
#include <UE4SS_SDK/Script/Engine/ParticleSystemLOD.hpp>
#include <UE4SS_SDK/Script/Engine/ParticleSystemLODMethod.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/TObjectPtr.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class UInterpCurveEdSetup;
    class UObject;
    class UParticleEmitter;
    class UParticleSystemComponent;

    // Super Size: 0x30
    // Size: 0x110 (unaligned: 0x110, alignment: 0x8)
    class RC_UE4SS_SDK_API UParticleSystem : public WSDK::UFXSystemAsset
    {
    public:
        // Properties.
        float UpdateTime_FPS{}; // 0x30
        float UpdateTime_Delta{}; // 0x34
        float WarmupTime{}; // 0x38
        float WarmupTickRate{}; // 0x3C
        TArray<UParticleEmitter*> Emitters{}; // 0x40
        UParticleSystemComponent* PreviewComponent{}; // 0x50
        UInterpCurveEdSetup* CurveEdSetup{}; // 0x58
        float LODDistanceCheckTime{}; // 0x60
        float MacroUVRadius{}; // 0x64
        TArray<float> LODDistances{}; // 0x68
        TArray<FParticleSystemLOD> LODSettings{}; // 0x78
        FBox FixedRelativeBoundingBox{}; // 0x88
        float SecondsBeforeInactive{}; // 0xA4
        float Delay{}; // 0xA8
        float DelayLow{}; // 0xAC
        uint8 bOrientZAxisTowardCamera : 1{}; // 0xB0 (0x1)
        uint8 bUseFixedRelativeBoundingBox : 1{}; // 0xB0 (0x2)
        uint8 bShouldResetPeakCounts : 1{}; // 0xB0 (0x4)
        uint8 bHasPhysics : 1{}; // 0xB0 (0x8)
        uint8 bUseRealtimeThumbnail : 1{}; // 0xB0 (0x10)
        uint8 ThumbnailImageOutOfDate : 1{}; // 0xB0 (0x20)
        uint8 padding_1 : 1{}; // 0xB0 (0x40)
        uint8 padding_2 : 1{}; // 0xB0 (0x80)
        uint8 bUseDelayRange : 1{}; // 0xB1 (0x1)
        uint8 bAllowManagedTicking : 1{}; // 0xB1 (0x2)
        uint8 bAutoDeactivate : 1{}; // 0xB1 (0x4)
        uint8 bRegenerateLODDuplicate : 1{}; // 0xB1 (0x8)
        uint8 padding_3 : 1{}; // 0xB1 (0x10)
        uint8 padding_4 : 1{}; // 0xB1 (0x20)
        uint8 padding_5 : 1{}; // 0xB1 (0x40)
        uint8 padding_6 : 1{}; // 0xB1 (0x80)
        TEnumAsByte<EParticleSystemUpdateMode> SystemUpdateMode{}; // 0xB2
        TEnumAsByte<ParticleSystemLODMethod> LODMethod{}; // 0xB3
        EParticleSystemInsignificanceReaction InsignificantReaction{}; // 0xB4
        TEnumAsByte<EParticleSystemOcclusionBoundsMethod> OcclusionBoundsMethod{}; // 0xB5
        uint8 padding_7[0x1]{}; // 0xB6
        EParticleSignificanceLevel MaxSignificanceLevel{}; // 0xB7
        uint32 MinTimeBetweenTicks{}; // 0xB8
        float InsignificanceDelay{}; // 0xBC
        FVector MacroUVPosition{}; // 0xC0
        FBox CustomOcclusionBounds{}; // 0xCC
        TArray<FLODSoloTrack> SoloTracking{}; // 0xE8
        TArray<FNamedEmitterMaterial> NamedMaterialSlots{}; // 0xF8
        uint8 padding_8[0x8]{}; // 0x108

        // Functions.
        bool ContainsEmitterType(UClass* TypeData)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.ParticleSystem:ContainsEmitterType", 9)
            UE_COPY_PROPERTY_CUSTOM(TypeData, UClass*, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
    };


}
