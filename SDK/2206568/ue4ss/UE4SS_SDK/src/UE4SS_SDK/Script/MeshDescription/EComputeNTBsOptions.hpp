#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EComputeNTBsOptions
    {
        None,
        Normals,
        Tangents,
        WeightedNTBs = 0x4,
    };
}
