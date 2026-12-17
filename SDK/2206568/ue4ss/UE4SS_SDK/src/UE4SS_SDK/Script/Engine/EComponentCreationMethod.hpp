#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EComponentCreationMethod : uint8
    {
        Native,
        SimpleConstructionScript,
        UserConstructionScript,
        Instance,
    };
}
