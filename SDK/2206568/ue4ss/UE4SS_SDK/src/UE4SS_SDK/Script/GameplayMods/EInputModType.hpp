#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EInputModType : uint8
    {
        UnaffectedByExternalInput,
        ValueOfExternalInput,
        ValueOfInputCurveEvaluatedByExternalInput,
    };
}
