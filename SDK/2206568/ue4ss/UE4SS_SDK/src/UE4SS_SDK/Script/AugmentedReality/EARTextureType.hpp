#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EARTextureType : uint8
    {
        Unknown,
        CameraImage,
        CameraDepth,
        EnvironmentCapture,
        PersonSegmentationImage,
        PersonSegmentationDepth,
        SceneDepthMap,
        SceneDepthConfidenceMap,
    };
}
