#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>

namespace WSDK
{
    class AActor;

    // Super Size: 0x0
    // Size: 0x68 (unaligned: 0x68, alignment: 0x8)
    struct RC_UE4SS_SDK_API FDynamicCharacterLightRigLightUpdate
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x68;
        }

        FDynamicCharacterLightRigLightUpdate& operator=(const FDynamicCharacterLightRigLightUpdate& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        AActor* Owner{}; // 0x0
        float DayNightLerp{}; // 0x8
        float TemperatureMod{}; // 0xC
        float IntensityMod{}; // 0x10
        float Adaptation{}; // 0x14
        FVector OwnerPosition{}; // 0x18
        FVector OwnerDirection{}; // 0x24
        FVector CameraPosition{}; // 0x30
        FVector CameraDirection{}; // 0x3C
        FVector DirectionalLight{}; // 0x48
        float DirectionalLightIntensity{}; // 0x54
        float DirectionalLightAzimuthDegrees{}; // 0x58
        float DirectionalLightAltitudeDegrees{}; // 0x5C
        bool bDirectionalLight{}; // 0x60
        bool bEnabled{}; // 0x61
        uint8 padding_1[0x6]{}; // 0x62

        // Functions.
    };


}
