#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EMakeMeshPolygroupMode : uint8
    {
        Single,
        PerFace,
        PerQuad,
    };
}
