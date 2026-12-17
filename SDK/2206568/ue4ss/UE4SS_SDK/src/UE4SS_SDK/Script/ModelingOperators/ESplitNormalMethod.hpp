#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class ESplitNormalMethod : uint8
    {
        UseExistingTopology,
        FaceNormalThreshold,
        FaceGroupID,
        PerTriangle,
        PerVertex,
    };
}
