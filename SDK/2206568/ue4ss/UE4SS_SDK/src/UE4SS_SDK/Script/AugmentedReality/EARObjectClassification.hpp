#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EARObjectClassification : uint8
    {
        NotApplicable,
        Unknown,
        Wall,
        Ceiling,
        Floor,
        Table,
        Seat,
        Face,
        Image,
        World,
        SceneObject,
        HandMesh,
        Door,
        Window,
    };
}
