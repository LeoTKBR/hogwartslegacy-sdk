#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Color.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector2D.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector4.hpp>
#include <UE4SS_SDK/Script/Engine/EParticleAxisLock.hpp>
#include <UE4SS_SDK/Script/Engine/EParticleScreenAlignment.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x160 (unaligned: 0x160, alignment: 0x10)
    struct RC_UE4SS_SDK_API FGPUSpriteResourceData
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x160;
        }

        FGPUSpriteResourceData& operator=(const FGPUSpriteResourceData& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TArray<FColor> QuantizedColorSamples{}; // 0x0
        TArray<FColor> QuantizedMiscSamples{}; // 0x10
        TArray<FColor> QuantizedSimulationAttrSamples{}; // 0x20
        FVector4 ColorScale{}; // 0x30
        FVector4 ColorBias{}; // 0x40
        FVector4 MiscScale{}; // 0x50
        FVector4 MiscBias{}; // 0x60
        FVector4 SimulationAttrCurveScale{}; // 0x70
        FVector4 SimulationAttrCurveBias{}; // 0x80
        FVector4 SubImageSize{}; // 0x90
        FVector4 SizeBySpeed{}; // 0xA0
        FVector ConstantAcceleration{}; // 0xB0
        FVector OrbitOffsetBase{}; // 0xBC
        FVector OrbitOffsetRange{}; // 0xC8
        FVector OrbitFrequencyBase{}; // 0xD4
        FVector OrbitFrequencyRange{}; // 0xE0
        FVector OrbitPhaseBase{}; // 0xEC
        FVector OrbitPhaseRange{}; // 0xF8
        float GlobalVectorFieldScale{}; // 0x104
        float GlobalVectorFieldTightness{}; // 0x108
        float PerParticleVectorFieldScale{}; // 0x10C
        float PerParticleVectorFieldBias{}; // 0x110
        float DragCoefficientScale{}; // 0x114
        float DragCoefficientBias{}; // 0x118
        float ResilienceScale{}; // 0x11C
        float ResilienceBias{}; // 0x120
        float CollisionRadiusScale{}; // 0x124
        float CollisionRadiusBias{}; // 0x128
        float CollisionTimeBias{}; // 0x12C
        float CollisionRandomSpread{}; // 0x130
        float CollisionRandomDistribution{}; // 0x134
        float OneMinusFriction{}; // 0x138
        float RotationRateScale{}; // 0x13C
        float CameraMotionBlurAmount{}; // 0x140
        TEnumAsByte<EParticleScreenAlignment> ScreenAlignment{}; // 0x144
        TEnumAsByte<EParticleAxisLock> LockAxisFlag{}; // 0x145
        uint8 padding_1[0x2]{}; // 0x146
        FVector2D PivotOffset{}; // 0x148
        uint8 bRemoveHMDRoll : 1{}; // 0x150 (0x1)
        uint8 padding_2 : 1{}; // 0x150 (0x2)
        uint8 padding_3 : 1{}; // 0x150 (0x4)
        uint8 padding_4 : 1{}; // 0x150 (0x8)
        uint8 padding_5 : 1{}; // 0x150 (0x10)
        uint8 padding_6 : 1{}; // 0x150 (0x20)
        uint8 padding_7 : 1{}; // 0x150 (0x40)
        uint8 padding_8 : 1{}; // 0x150 (0x80)
        uint8 padding_9[0x3]{}; // 0x151
        float MinFacingCameraBlendDistance{}; // 0x154
        float MaxFacingCameraBlendDistance{}; // 0x158
        uint8 padding_10[0x4]{}; // 0x15C

        // Functions.
    };


}
