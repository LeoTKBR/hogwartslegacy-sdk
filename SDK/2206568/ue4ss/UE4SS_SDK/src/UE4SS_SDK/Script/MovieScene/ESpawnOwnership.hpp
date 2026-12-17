#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class ESpawnOwnership : uint8
    {
        InnerSequence,
        MasterSequence,
        External,
    };
}
