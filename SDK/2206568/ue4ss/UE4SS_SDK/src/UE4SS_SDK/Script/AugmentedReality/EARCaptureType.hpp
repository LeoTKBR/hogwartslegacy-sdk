#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EARCaptureType : uint8
    {
        Camera,
        QRCode,
        SpatialMapping,
        SceneUnderstanding,
        HandMesh,
    };
}
