#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class ESceneParameterChangeRequestType : uint8
    {
        String,
        Bool,
        Float,
        Object,
        Int,
        Transform,
    };
}
