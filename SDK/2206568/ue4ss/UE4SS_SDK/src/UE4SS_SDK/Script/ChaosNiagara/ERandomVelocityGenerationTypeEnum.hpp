#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class ERandomVelocityGenerationTypeEnum : uint8
    {
        ChaosNiagara_RandomVelocityGenerationType_RandomDistribution,
        ChaosNiagara_RandomVelocityGenerationType_RandomDistributionWithStreamers,
        ChaosNiagara_RandomVelocityGenerationType_CollisionNormalBased,
    };
}
