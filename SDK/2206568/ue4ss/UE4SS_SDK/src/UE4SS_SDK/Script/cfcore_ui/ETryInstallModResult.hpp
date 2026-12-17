#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class ETryInstallModResult : uint8
    {
        Installed,
        NotEnoughSpace,
        Error,
    };
}
