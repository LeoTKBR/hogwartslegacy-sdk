#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class ESceneRigPreparingToInitializePhase
    {
        Uninitialized,
        WorldTransitioning,
        RequestingRequiredLevels,
        LoadingRequiredLevels,
        WaitingToCompleteStreaming,
        WaitingForLoadingDependencies,
        PreparedToInitialize,
    };
}
