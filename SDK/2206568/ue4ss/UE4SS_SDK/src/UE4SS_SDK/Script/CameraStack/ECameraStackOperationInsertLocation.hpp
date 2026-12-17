#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class ECameraStackOperationInsertLocation : uint8
    {
        TopOfStack,
        TopOfBaseStack,
        BeforeBehavior,
        AfterBehavior,
    };
}
