#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EDynamicMeshTangentCalcType : uint8
    {
        NoTangents,
        AutoCalculated,
        ExternallyCalculated,
    };
}
