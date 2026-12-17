#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class ECameraShakePlaySpace : uint8
    {
        CameraLocal,
        World,
        UserDefined,
    };
}
