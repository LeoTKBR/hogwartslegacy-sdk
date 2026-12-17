#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EARSessionTrackingFeature : uint8
    {
        None,
        PoseDetection2D,
        PersonSegmentation,
        PersonSegmentationWithDepth,
        SceneDepth,
        SmoothedSceneDepth,
    };
}
