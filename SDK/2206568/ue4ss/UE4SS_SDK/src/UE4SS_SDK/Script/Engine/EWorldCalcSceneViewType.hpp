#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EWorldCalcSceneViewType : uint8
    {
        Player,
        UMG,
        Editor,
        TimeRigEditor,
        SceneCapture,
        ProbeCapture,
        ReflectionCapture,
    };
}
