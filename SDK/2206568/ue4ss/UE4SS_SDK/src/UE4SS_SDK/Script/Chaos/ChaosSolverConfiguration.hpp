#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Chaos/EClusterUnionMethod.hpp>
#include <UE4SS_SDK/Script/Chaos/SolverBreakingFilterSettings.hpp>
#include <UE4SS_SDK/Script/Chaos/SolverCollisionFilterSettings.hpp>
#include <UE4SS_SDK/Script/Chaos/SolverTrailingFilterSettings.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x6C (unaligned: 0x6C, alignment: 0x4)
    struct RC_UE4SS_SDK_API FChaosSolverConfiguration
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x6C;
        }

        FChaosSolverConfiguration& operator=(const FChaosSolverConfiguration& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        int32 iterations{}; // 0x0
        int32 CollisionPairIterations{}; // 0x4
        int32 PushOutIterations{}; // 0x8
        int32 CollisionPushOutPairIterations{}; // 0xC
        float CollisionMarginFraction{}; // 0x10
        float CollisionMarginMax{}; // 0x14
        float CollisionCullDistance{}; // 0x18
        float CollisionMaxPushOutVelocity{}; // 0x1C
        int32 JointPairIterations{}; // 0x20
        int32 JointPushOutPairIterations{}; // 0x24
        float ClusterConnectionFactor{}; // 0x28
        EClusterUnionMethod ClusterUnionConnectionType{}; // 0x2C
        bool bGenerateCollisionData{}; // 0x2D
        uint8 padding_1[0x2]{}; // 0x2E
        FSolverCollisionFilterSettings CollisionFilterSettings{}; // 0x30
        bool bGenerateBreakData{}; // 0x40
        uint8 padding_2[0x3]{}; // 0x41
        FSolverBreakingFilterSettings BreakingFilterSettings{}; // 0x44
        bool bGenerateTrailingData{}; // 0x54
        uint8 padding_3[0x3]{}; // 0x55
        FSolverTrailingFilterSettings TrailingFilterSettings{}; // 0x58
        bool bGenerateContactGraph{}; // 0x68
        uint8 padding_4[0x3]{}; // 0x69

        // Functions.
    };


}
