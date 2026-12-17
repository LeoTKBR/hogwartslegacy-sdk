#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class ESceneCapturePrimitiveRenderMode : uint8
    {
        PRM_LegacySceneCapture,
        PRM_RenderScenePrimitives,
        PRM_UseShowOnlyList,
    };
}
