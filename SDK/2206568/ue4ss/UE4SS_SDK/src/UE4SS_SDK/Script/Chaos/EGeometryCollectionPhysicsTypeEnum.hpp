#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EGeometryCollectionPhysicsTypeEnum : uint8
    {
        Chaos_AngularVelocity,
        Chaos_DynamicState,
        Chaos_LinearVelocity,
        Chaos_InitialAngularVelocity,
        Chaos_InitialLinearVelocity,
        Chaos_CollisionGroup,
        Chaos_LinearForce,
        Chaos_AngularTorque,
        Chaos_ExternalClusterStrain,
        Chaos_InternalClusterStrain,
    };
}
