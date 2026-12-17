#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EPropertyAccessCopyBatch
    {
        InternalUnbatched,
        ExternalUnbatched,
        InternalBatched,
        ExternalBatched,
        Count,
    };
}
