#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EBoneEvaluationRootMode : uint8
    {
        UseContentSetting,
        IgnoreRoot,
        IncludeRoot,
    };
}
