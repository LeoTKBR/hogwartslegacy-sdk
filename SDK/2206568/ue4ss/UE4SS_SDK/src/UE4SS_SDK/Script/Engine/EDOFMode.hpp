#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    namespace EDOFMode
    {
        enum Type
        {
            Default,
            SixDOF,
            YZPlane,
            XZPlane,
            XYPlane,
            CustomPlane,
            LockRotation,
            None,
        };
    }
}
