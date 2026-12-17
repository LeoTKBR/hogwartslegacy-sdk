#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class ENDIStaticMesh_SourceMode : uint8
    {
        Default,
        Source,
        AttachParent,
        DefaultMeshOnly,
    };
}
