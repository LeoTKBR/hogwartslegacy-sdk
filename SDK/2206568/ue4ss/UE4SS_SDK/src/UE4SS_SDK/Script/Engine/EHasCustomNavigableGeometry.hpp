#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    namespace EHasCustomNavigableGeometry
    {
        enum Type
        {
            No,
            Yes,
            EvenIfNotCollidable,
            DontExport,
        };
    }
}
