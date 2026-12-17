#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class ECFCoreFileRelationType : uint8
    {
        None,
        EmbeddedLibrary,
        OptionalDependency,
        RequiredDependency,
        Tool,
        Incompatible,
        Include,
    };
}
