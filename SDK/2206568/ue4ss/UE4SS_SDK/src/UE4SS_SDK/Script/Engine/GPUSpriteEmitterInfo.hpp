#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector2D.hpp>
#include <UE4SS_SDK/Script/Engine/EParticleAxisLock.hpp>
#include <UE4SS_SDK/Script/Engine/EParticleCollisionMode.hpp>
#include <UE4SS_SDK/Script/Engine/EParticleScreenAlignment.hpp>
#include <UE4SS_SDK/Script/Engine/FloatDistribution.hpp>
#include <UE4SS_SDK/Script/Engine/GPUSpriteLocalVectorFieldInfo.hpp>
#include <UE4SS_SDK/Script/Engine/RawDistributionFloat.hpp>
#include <UE4SS_SDK/Script/Engine/RawDistributionVector.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class UParticleModule;
    class UParticleModuleRequired;
    class UParticleModuleSpawn;
    class UParticleModuleSpawnPerUnit;

    // Super Size: 0x0
    // Size: 0x280 (unaligned: 0x280, alignment: 0x10)
    struct RC_UE4SS_SDK_API FGPUSpriteEmitterInfo
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x280;
        }

        FGPUSpriteEmitterInfo& operator=(const FGPUSpriteEmitterInfo& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        UParticleModuleRequired* RequiredModule{}; // 0x0
        UParticleModuleSpawn* SpawnModule{}; // 0x8
        UParticleModuleSpawnPerUnit* SpawnPerUnitModule{}; // 0x10
        TArray<UParticleModule*> SpawnModules{}; // 0x18
        uint8 padding_1[0x8]{}; // 0x28
        FGPUSpriteLocalVectorFieldInfo LocalVectorField{}; // 0x30
        FFloatDistribution VectorFieldScale{}; // 0xA0
        FFloatDistribution DragCoefficient{}; // 0xC0
        FFloatDistribution PointAttractorStrength{}; // 0xE0
        FFloatDistribution Resilience{}; // 0x100
        FVector ConstantAcceleration{}; // 0x120
        FVector PointAttractorPosition{}; // 0x12C
        float PointAttractorRadiusSq{}; // 0x138
        FVector OrbitOffsetBase{}; // 0x13C
        FVector OrbitOffsetRange{}; // 0x148
        FVector2D InvMaxSize{}; // 0x154
        float InvRotationRateScale{}; // 0x15C
        float MaxLifeTime{}; // 0x160
        int32 MaxParticleCount{}; // 0x164
        TEnumAsByte<EParticleScreenAlignment> ScreenAlignment{}; // 0x168
        TEnumAsByte<EParticleAxisLock> LockAxisFlag{}; // 0x169
        uint8 padding_2[0x2]{}; // 0x16A
        uint8 bEnableCollision : 1{}; // 0x16C (0x1)
        uint8 padding_3 : 1{}; // 0x16C (0x2)
        uint8 padding_4 : 1{}; // 0x16C (0x4)
        uint8 padding_5 : 1{}; // 0x16C (0x8)
        uint8 padding_6 : 1{}; // 0x16C (0x10)
        uint8 padding_7 : 1{}; // 0x16C (0x20)
        uint8 padding_8 : 1{}; // 0x16C (0x40)
        uint8 padding_9 : 1{}; // 0x16C (0x80)
        uint8 padding_10[0x3]{}; // 0x16D
        TEnumAsByte<EParticleCollisionMode::Type> CollisionMode{}; // 0x170
        uint8 padding_11[0x3]{}; // 0x171
        uint8 bRemoveHMDRoll : 1{}; // 0x174 (0x1)
        uint8 padding_12 : 1{}; // 0x174 (0x2)
        uint8 padding_13 : 1{}; // 0x174 (0x4)
        uint8 padding_14 : 1{}; // 0x174 (0x8)
        uint8 padding_15 : 1{}; // 0x174 (0x10)
        uint8 padding_16 : 1{}; // 0x174 (0x20)
        uint8 padding_17 : 1{}; // 0x174 (0x40)
        uint8 padding_18 : 1{}; // 0x174 (0x80)
        uint8 padding_19[0x3]{}; // 0x175
        float MinFacingCameraBlendDistance{}; // 0x178
        float MaxFacingCameraBlendDistance{}; // 0x17C
        FRawDistributionVector DynamicColor{}; // 0x180
        FRawDistributionFloat DynamicAlpha{}; // 0x1C8
        FRawDistributionVector DynamicColorScale{}; // 0x1F8
        FRawDistributionFloat DynamicAlphaScale{}; // 0x240
        uint8 padding_20[0x10]{}; // 0x270

        // Functions.
    };


}
