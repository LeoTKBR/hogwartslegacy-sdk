#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class ELightOnOffFXTargetType : uint8
    {
        ParentOnly,
        ParentLightOnly,
        ChildrenOnly,
        ChildLightsOnly,
        ParentAndChildren,
        ParentAndChildLightsOnly,
    };
}
