#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    namespace ERootMotionMode
    {
        enum Type
        {
            NoRootMotionExtraction,
            IgnoreRootMotion,
            RootMotionFromEverything,
            RootMotionFromMontagesOnly,
        };
    }
}
