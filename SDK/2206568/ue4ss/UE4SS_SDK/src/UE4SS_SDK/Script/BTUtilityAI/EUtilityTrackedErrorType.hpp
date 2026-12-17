#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EUtilityTrackedErrorType : uint8
    {
        Error_Unspecified,
        Error_InvalidActor,
        Error_InvalidPath,
        Error_MissingNavmesh,
    };
}
