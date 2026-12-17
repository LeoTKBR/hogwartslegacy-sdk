#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class ELightOnOffFXTargetMode : uint8
    {
        UseParentOnOff,
        UseComponentOnOff,
        ChildrenThatMatchParent,
        ChildrenThatOpposeParent,
    };
}
