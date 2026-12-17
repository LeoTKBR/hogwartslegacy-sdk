#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class ESimpleTopologyType : uint8
    {
        Init,
        PendingCompute,
        Surface,
        Interior,
        EmptySpace,
        Error,
    };
}
