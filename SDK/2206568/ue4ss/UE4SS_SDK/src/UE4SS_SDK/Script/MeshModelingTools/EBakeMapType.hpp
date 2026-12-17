#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EBakeMapType : int32
    {
        TangentSpaceNormalMap,
        Occlusion,
        Curvature,
        Texture2DImage,
        NormalImage,
        FaceNormalImage,
        PositionImage,
    };
}
