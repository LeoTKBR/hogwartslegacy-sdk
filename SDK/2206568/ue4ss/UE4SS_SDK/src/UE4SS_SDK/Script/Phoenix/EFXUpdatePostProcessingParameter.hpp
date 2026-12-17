#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EFXUpdatePostProcessingParameter
    {
        None,
        BlendWeight,
        AllBlendablesWeight,
        Blendable0Weight,
        Blendable1Weight,
        Blendable2Weight,
        Blendable3Weight,
        BlendInTime,
        BlendOutTime,
        DefaultBlendOutTime,
    };
}
