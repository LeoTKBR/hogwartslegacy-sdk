#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum EFieldScalarType
    {
        Scalar_ExternalClusterStrain,
        Scalar_Kill,
        Scalar_DisableThreshold,
        Scalar_SleepingThreshold,
        Scalar_InternalClusterStrain,
        Scalar_DynamicConstraint,
        Scalar_TargetMax,
    };
}
