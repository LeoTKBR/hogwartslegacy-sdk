#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EPlaneConstraintAxisSetting : uint8
    {
        Custom,
        X,
        Y,
        Z,
        UseGlobalPhysicsSetting,
    };
}
