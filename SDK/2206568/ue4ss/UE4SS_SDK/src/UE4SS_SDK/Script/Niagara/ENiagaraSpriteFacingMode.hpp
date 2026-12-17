#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class ENiagaraSpriteFacingMode : uint8
    {
        FaceCamera,
        FaceCameraPlane,
        CustomFacingVector,
        FaceCameraPosition,
        FaceCameraDistanceBlend,
    };
}
