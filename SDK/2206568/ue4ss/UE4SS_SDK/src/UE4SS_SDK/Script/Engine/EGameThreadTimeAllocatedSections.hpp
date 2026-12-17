#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EGameThreadTimeAllocatedSections
    {
        GarbageCollection,
        UpdateLevelStreaming,
        RenderAssetStreaming,
        AddToWorld,
        AsyncLoading,
        RemoveFromWorld,
        GameThreadTaskScheduler,
        UpdateCompsCollision,
        Max,
    };
}
