#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EVisibilityBasedAnimTickOption : uint8
    {
        AlwaysTickPoseAndRefreshBones,
        AlwaysTickPose,
        OnlyTickMontagesWhenNotRendered,
        OnlyTickPoseWhenRendered,
    };
}
