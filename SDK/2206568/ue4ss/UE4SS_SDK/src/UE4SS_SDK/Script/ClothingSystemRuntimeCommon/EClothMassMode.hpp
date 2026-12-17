#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EClothMassMode : uint8
    {
        UniformMass,
        TotalMass,
        Density,
        MaxClothMassMode,
    };
}
