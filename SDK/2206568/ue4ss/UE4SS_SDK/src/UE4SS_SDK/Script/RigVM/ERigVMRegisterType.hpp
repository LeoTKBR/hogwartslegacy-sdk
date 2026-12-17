#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class ERigVMRegisterType : uint8
    {
        Plain,
        String,
        Name,
        Struct,
        Invalid,
    };
}
