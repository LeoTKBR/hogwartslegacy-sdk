#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class ETimeRigExternalEventConstraint : uint8
    {
        NotConstrained,
        BeforeEvent,
        AfterEvent,
    };
}
