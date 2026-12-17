#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    namespace EEnvQueryRunMode
    {
        enum Type
        {
            SingleResult,
            RandomBest5Pct,
            RandomBest25Pct,
            AllMatching,
        };
    }
}
