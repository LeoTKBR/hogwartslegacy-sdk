#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum EFieldVectorType
    {
        Vector_LinearForce,
        Vector_LinearVelocity,
        Vector_AngularVelocity,
        Vector_AngularTorque,
        Vector_PositionTarget,
        Vector_TargetMax,
    };
}
