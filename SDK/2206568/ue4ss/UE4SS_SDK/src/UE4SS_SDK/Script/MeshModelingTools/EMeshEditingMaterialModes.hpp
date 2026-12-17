#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EMeshEditingMaterialModes : int32
    {
        ExistingMaterial,
        Diffuse,
        Grey,
        Soft,
        TangentNormal,
        Custom,
    };
}
