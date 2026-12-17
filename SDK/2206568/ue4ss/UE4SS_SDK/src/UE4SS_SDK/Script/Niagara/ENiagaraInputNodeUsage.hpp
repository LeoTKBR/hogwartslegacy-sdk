#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class ENiagaraInputNodeUsage
    {
        Undefined,
        Parameter,
        Attribute,
        SystemConstant,
        TranslatorConstant,
        RapidIterationParameter,
    };
}
