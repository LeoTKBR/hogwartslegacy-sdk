#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x6C (unaligned: 0x6C, alignment: 0x4)
    struct RC_UE4SS_SDK_API FSolverCollisionData
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x6C;
        }

        FSolverCollisionData& operator=(const FSolverCollisionData& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FVector Location{}; // 0x0
        FVector AccumulatedImpulse{}; // 0xC
        FVector normal{}; // 0x18
        FVector Velocity1{}; // 0x24
        FVector Velocity2{}; // 0x30
        FVector AngularVelocity1{}; // 0x3C
        FVector AngularVelocity2{}; // 0x48
        float Mass1{}; // 0x54
        float Mass2{}; // 0x58
        int32 ParticleIndex{}; // 0x5C
        int32 LevelsetIndex{}; // 0x60
        int32 ParticleIndexMesh{}; // 0x64
        int32 LevelsetIndexMesh{}; // 0x68

        // Functions.
    };


}
