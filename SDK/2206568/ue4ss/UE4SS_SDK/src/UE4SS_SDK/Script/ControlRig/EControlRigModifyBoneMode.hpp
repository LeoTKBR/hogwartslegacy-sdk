#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EControlRigModifyBoneMode : uint8
    {
        OverrideLocal,
        OverrideGlobal,
        AdditiveLocal,
        AdditiveGlobal,
        Max,
    };
}
