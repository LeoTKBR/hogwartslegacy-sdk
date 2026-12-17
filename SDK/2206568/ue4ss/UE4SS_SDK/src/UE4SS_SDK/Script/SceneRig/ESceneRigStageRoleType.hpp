#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class ESceneRigStageRoleType : int8
    {
        NONE,
        Foreground,
        Background,
        Extra,
        Prop,
    };
}
