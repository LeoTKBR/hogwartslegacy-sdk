#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EMaterialSwapRulesObjectMatchMode : uint8
    {
        Exact,
        SubStringCaseSensitve,
        SubStringIgnoreCase,
    };
}
