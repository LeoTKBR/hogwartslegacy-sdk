#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum ENormalMode
    {
        NM_PreserveSmoothingGroups,
        NM_RecalculateNormals,
        NM_RecalculateNormalsSmooth,
        NM_RecalculateNormalsHard,
        TEMP_BROKEN,
    };
}
