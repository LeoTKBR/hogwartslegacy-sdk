#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EKnowledgeLevel : uint8
    {
        Unknown,
        Level0,
        Level1,
        Level2,
        Level3,
        Level4,
        Level5,
        Completed,
        Secret,
        Unspecified,
    };
}
