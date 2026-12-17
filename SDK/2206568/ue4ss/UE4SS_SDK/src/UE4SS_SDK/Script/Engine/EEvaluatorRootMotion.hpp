#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    namespace EEvaluatorRootMotion
    {
        enum Type
        {
            ERM_Standard,
            ERM_NoRootMotion,
            ERM_FullRootMotion,
            ERM_StandardNoRotation,
            ERM_StandardFullRotation,
        };
    }
}
