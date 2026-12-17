#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class ENDISkeletalMesh_SkinningMode : uint8
    {
        Invalid = 0xFF,
        None = 0x0,
        SkinOnTheFly,
        PreSkin,
    };
}
