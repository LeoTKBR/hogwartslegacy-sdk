#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/LightCulling/LightCullingCameraSetup.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x40 (unaligned: 0x40, alignment: 0x4)
    struct RC_UE4SS_SDK_API FCharacterLightingFeaturesSettings
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x40;
        }

        FCharacterLightingFeaturesSettings& operator=(const FCharacterLightingFeaturesSettings& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        float CharacterProjectedShadowsEndMeters{}; // 0x0
        int32 MaxCharacterProjectedShadows{}; // 0x4
        float CapsuleShadowsEndMeters{}; // 0x8
        int32 MaxCharacterCapsuleShadows{}; // 0xC
        float CharacterContactShadowsStartMeters{}; // 0x10
        float CharacterContactShadowsEndMeters{}; // 0x14
        int32 MaxCharacterContactShadows{}; // 0x18
        float BlobShadowsEndMeters{}; // 0x1C
        int32 MaxCharacterBlobShadows{}; // 0x20
        float CharacterIndirectCapsuleShadowsEndMeters{}; // 0x24
        float CapsuleIndirectShadowMinVisibility{}; // 0x28
        int32 MaxCharacterIndirectCapsuleShadows{}; // 0x2C
        float CharacterLightChannelEndMeters{}; // 0x30
        int32 MaxCharactersInLightChannel{}; // 0x34
        FLightCullingCameraSetup CameraSetup{}; // 0x38
        uint8 bLimitCharacterProjectedShadows : 1{}; // 0x3C (0x1)
        uint8 bLimitCharacterCapsuleShadows : 1{}; // 0x3C (0x2)
        uint8 bLimitCharactersInLightChannel : 1{}; // 0x3C (0x4)
        uint8 bEnableCharacterIndirectCapsuleShadows : 1{}; // 0x3C (0x8)
        uint8 bLimitCharacterIndirectCapsuleShadows : 1{}; // 0x3C (0x10)
        uint8 bLimitCharacterContactShadows : 1{}; // 0x3C (0x20)
        uint8 bUseCharacterContactShadowsStart : 1{}; // 0x3C (0x40)
        uint8 bUseCharacterContactShadowsEnd : 1{}; // 0x3C (0x80)
        uint8 bDisablePlayerContactShadows : 1{}; // 0x3D (0x1)
        uint8 bEnableCharacterBlobShadows : 1{}; // 0x3D (0x2)
        uint8 bLimitCharacterBlobShadows : 1{}; // 0x3D (0x4)
        uint8 padding_1[0x2]{}; // 0x3E

        // Functions.
    };


}
