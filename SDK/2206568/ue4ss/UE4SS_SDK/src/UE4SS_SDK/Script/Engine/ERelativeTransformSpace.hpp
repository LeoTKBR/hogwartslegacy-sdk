#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum ERelativeTransformSpace
    {
        RTS_World,
        RTS_Actor,
        RTS_Component,
        RTS_ParentBoneSpace,
    };
}
