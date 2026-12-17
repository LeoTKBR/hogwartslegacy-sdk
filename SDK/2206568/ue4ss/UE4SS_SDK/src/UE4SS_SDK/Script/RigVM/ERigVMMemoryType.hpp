#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class ERigVMMemoryType : uint8
    {
        Work,
        Literal,
        External,
        Invalid,
    };
}
