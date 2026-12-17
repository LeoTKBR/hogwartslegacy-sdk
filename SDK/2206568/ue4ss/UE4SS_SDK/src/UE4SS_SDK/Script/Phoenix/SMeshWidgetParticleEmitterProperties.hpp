#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector2D.hpp>
#include <UE4SS_SDK/Script/Phoenix/ESMeshWidgetParticleEmitterType.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x48 (unaligned: 0x48, alignment: 0x4)
    struct RC_UE4SS_SDK_API FSMeshWidgetParticleEmitterProperties
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x48;
        }

        FSMeshWidgetParticleEmitterProperties& operator=(const FSMeshWidgetParticleEmitterProperties& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        ESMeshWidgetParticleEmitterType EmitterType{}; // 0x0
        bool RunOnStart{}; // 0x1
        bool FixToWidgetGeometry{}; // 0x2
        uint8 padding_1[0x1]{}; // 0x3
        int32 ParticlesPerSecond{}; // 0x4
        float MinEmissionAngle{}; // 0x8
        float MaxEmissionAngle{}; // 0xC
        float MinLifeTime{}; // 0x10
        float MaxLifeTime{}; // 0x14
        float MinSpeed{}; // 0x18
        float MaxSpeed{}; // 0x1C
        float StartScale{}; // 0x20
        float EndScale{}; // 0x24
        FVector2D Force{}; // 0x28
        FVector2D RandomForceMin{}; // 0x30
        FVector2D RandomForceMax{}; // 0x38
        float RandomForceRateOfChange{}; // 0x40
        float RandomForceScaleOfChange{}; // 0x44

        // Functions.
    };


}
