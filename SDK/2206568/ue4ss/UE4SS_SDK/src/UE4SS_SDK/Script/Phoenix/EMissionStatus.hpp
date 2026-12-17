#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EMissionStatus : uint8
    {
        PreActive,
        Activating,
        Active,
        PostActive,
        Complete,
        Failed,
        Invalid,
        Count,
    };
}
