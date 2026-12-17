#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum MaterialQLTypeMeta
    {
        MQL_None = -0x1,
        MQL_Low,
        MQL_Medium = 0x2,
        MQL_High = 0x1,
        MQL_Epic = 0x3,
    };
}
