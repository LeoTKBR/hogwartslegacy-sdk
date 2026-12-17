#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class ECustomBoneAttributeLookup : uint8
    {
        BoneOnly,
        ImmediateParent,
        ParentHierarchy,
    };
}
