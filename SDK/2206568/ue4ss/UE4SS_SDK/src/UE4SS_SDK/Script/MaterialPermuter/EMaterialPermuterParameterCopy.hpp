#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EMaterialPermuterParameterCopy : uint8
    {
        Default,
        AutoDetect,
        InterpParameters,
        UniformParameters,
        Exhaustive,
        FullDeep,
        NoCopy,
    };
}
