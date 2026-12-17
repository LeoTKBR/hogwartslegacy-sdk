#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EStencilFilterPrimitiveMatchMode : uint8
    {
        Exact,
        SubStringCaseSensitve,
        SubStringIgnoreCase,
    };
}
