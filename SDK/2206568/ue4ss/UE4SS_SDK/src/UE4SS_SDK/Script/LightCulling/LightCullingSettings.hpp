#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/DataAsset.hpp>
#include <UE4SS_SDK/Script/LightCulling/ELightCullingDistanceOverride.hpp>
#include <UE4SS_SDK/Script/LightCulling/LightCullingCameraSetup.hpp>

namespace WSDK
{
    // Super Size: 0x30
    // Size: 0xD0 (unaligned: 0xD0, alignment: 0x8)
    class RC_UE4SS_SDK_API ULightCullingSettings : public WSDK::UDataAsset
    {
    public:
        // Properties.
        ELightCullingDistanceOverride DistanceOverride{}; // 0x30
        uint8 padding_1[0x3]{}; // 0x31
        float MaxDrawDistanceMeters{}; // 0x34
        float MaxDistanceFadeRangeMeters{}; // 0x38
        float AutoMaxDistanceFadeRangePercentage{}; // 0x3C
        float SuspiciouslyLargeMaxDrawDistanceMeters{}; // 0x40
        float MovableShadowsStartDistanceMeters{}; // 0x44
        int32 LimitMovableShadowCastingLights{}; // 0x48
        float NonMovableShadowsStartDistanceMeters{}; // 0x4C
        int32 LimitNonMovableShadowCastingLights{}; // 0x50
        float AffectVolumetricLightingStartDistanceMeters{}; // 0x54
        int32 LimitAffectVolumetricLightingLights{}; // 0x58
        float VolumetricScatteringDistanceMeters{}; // 0x5C
        float VolumetricScatteringFadeRangeMeters{}; // 0x60
        int32 LimitVolumetricScatteringLights{}; // 0x64
        float VolumetricShadowStartDistanceMeters{}; // 0x68
        int32 LimitVolumetricShadowingLights{}; // 0x6C
        float AffectTranslucentLightingStartDistanceMeters{}; // 0x70
        int32 LimitAffectTranslucentLightingLights{}; // 0x74
        float ContactShadowsStartDistanceMeters{}; // 0x78
        int32 LimitContactShadowingLights{}; // 0x7C
        float MoveableLightStartDistanceMeters{}; // 0x80
        int32 LimitMoveableLights{}; // 0x84
        float TickingLightStartDistanceMeters{}; // 0x88
        float CharacterProjectedShadowsEndMeters{}; // 0x8C
        int32 MaxCharacterProjectedShadows{}; // 0x90
        float CapsuleShadowsEndMeters{}; // 0x94
        int32 MaxCharacterCapsuleShadows{}; // 0x98
        float CharacterContactShadowsStartMeters{}; // 0x9C
        float CharacterContactShadowsEndMeters{}; // 0xA0
        int32 MaxCharacterContactShadows{}; // 0xA4
        float BlobShadowsEndMeters{}; // 0xA8
        int32 MaxCharacterBlobShadows{}; // 0xAC
        float CharacterIndirectCapsuleShadowsEndMeters{}; // 0xB0
        float CapsuleIndirectShadowMinVisibility{}; // 0xB4
        int32 MaxCharacterIndirectCapsuleShadows{}; // 0xB8
        float CharacterLightChannelEndMeters{}; // 0xBC
        int32 MaxCharactersInLightChannel{}; // 0xC0
        FLightCullingCameraSetup CameraSetup{}; // 0xC4
        float DistanceCulledUpdateMarginMeters{}; // 0xC8
        uint8 bControlMovableShadowsStart : 1{}; // 0xCC (0x1)
        uint8 bControlNonMovableShadowsStart : 1{}; // 0xCC (0x2)
        uint8 bControlVolumetricIntensity : 1{}; // 0xCC (0x4)
        uint8 bControlVolumetricShadow : 1{}; // 0xCC (0x8)
        uint8 bControlAffectVolumetricLighting : 1{}; // 0xCC (0x10)
        uint8 bControlAffectTranslucentLighting : 1{}; // 0xCC (0x20)
        uint8 bControlContactShadows : 1{}; // 0xCC (0x40)
        uint8 bControlMoveable : 1{}; // 0xCC (0x80)
        uint8 bControlTicking : 1{}; // 0xCD (0x1)
        uint8 bAutoMaxDistanceFadeRangePercentage : 1{}; // 0xCD (0x2)
        uint8 bLimitMovableShadowCastingLights : 1{}; // 0xCD (0x4)
        uint8 bLimitNonMovableShadowCastingLights : 1{}; // 0xCD (0x8)
        uint8 bLimitVolumetricScatteringLights : 1{}; // 0xCD (0x10)
        uint8 bLimitVolumetricShadowingLights : 1{}; // 0xCD (0x20)
        uint8 bLimitAffectVolumetricLighting : 1{}; // 0xCD (0x40)
        uint8 bLimitAffectTranslucentLighting : 1{}; // 0xCD (0x80)
        uint8 bLimitContactShadowingLights : 1{}; // 0xCE (0x1)
        uint8 bLimitMoveableLights : 1{}; // 0xCE (0x2)
        uint8 bLimitCharacterProjectedShadows : 1{}; // 0xCE (0x4)
        uint8 bLimitCharacterCapsuleShadows : 1{}; // 0xCE (0x8)
        uint8 bLimitCharactersInLightChannel : 1{}; // 0xCE (0x10)
        uint8 bEnableCharacterIndirectCapsuleShadows : 1{}; // 0xCE (0x20)
        uint8 bLimitCharacterIndirectCapsuleShadows : 1{}; // 0xCE (0x40)
        uint8 bLimitCharacterContactShadows : 1{}; // 0xCE (0x80)
        uint8 bUseCharacterContactShadowsStart : 1{}; // 0xCF (0x1)
        uint8 bUseCharacterContactShadowsEnd : 1{}; // 0xCF (0x2)
        uint8 bDisablePlayerContactShadows : 1{}; // 0xCF (0x4)
        uint8 bEnableCharacterBlobShadows : 1{}; // 0xCF (0x8)
        uint8 bLimitCharacterBlobShadows : 1{}; // 0xCF (0x10)
        uint8 bEnableCharacterFadeOut : 1{}; // 0xCF (0x20)
        uint8 bUseTrueLightShapes : 1{}; // 0xCF (0x40)

        // Functions.
    };


}
