#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum EBoneRotationSource
    {
        BRS_KeepComponentSpaceRotation,
        BRS_KeepLocalSpaceRotation,
        BRS_CopyFromTarget,
    };
}
