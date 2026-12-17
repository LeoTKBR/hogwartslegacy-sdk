#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EAsyncAssetLoadState
    {
        ASSETLOAD_NOT_REQUESTED,
        ASSETLOAD_IN_PROGRESS,
        ASSETLOAD_COMPLETED,
        ASSETLOAD_MAX_STATES,
    };
}
